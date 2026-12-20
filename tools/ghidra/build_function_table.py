"""Whole-image function and class tables for planning, class skeletons and packs.

    python3 tools/ghidra/build_function_table.py [--config .local/config/export_pack.json]
            [--ghidra-dir DIR] [--rerun-ghidra] [--rerun-disasm] [--out .local/analysis]
            [--max-unexplained 0.001] [--write-candidates FILE]

Writes, all private (game-derived) under `.local/analysis/`:

- `functions.jsonl`: one row per Ghidra function entry: rva, size, kind (ordinary, eh-funclet,
  static-initializer, teardown, thunk, import-thunk), POGO group, owning class and how it is known,
  names from each approved source with the source tagged, unwind/EH facts, callers and callees,
  L1/L2 cluster keys, and the comparator v2 verdict the exporter's own `classify` gives.
- `classes.jsonl`: one row per class with a primary vftable: bases, slot targets, object size from
  the deleting destructor, the community join with the per-class checks C1 to C4 of
  docs/resource-guidelines.md, and the slot names each source contributes where its checks pass.
- `callsites.json`: per callee, what direct callers set up before the call (P5 evidence).
- `function-bytes.csv`: one line per row (rva, size, ghidra_size, kind, group, name), largest first.
- `table-meta.json`: inputs, their hashes, the time each stage took and the byte reconciliation of
  `.text` (rows, padding, switch tables, unexplained, with two reference hints inside unexplained).
  The run exits non-zero when the unexplained bytes exceed `--max-unexplained`, a fraction of `.text`.

`--write-scope` writes only when that check passes.

`--write-candidates FILE` also writes the start addresses of probably missed functions, the input of
`CreateFunctions.java`.

Inputs: one headless Ghidra run over every function (`ExportPack.java @all refs`, about 35 s,
cached under `.local/analysis/cache/`), one llvm-objdump pass over the image (cached), the image's
own .pdata, unwind, EH, RTTI, POGO and relocation data, the Address Library, the community
checkouts and meh321's name list from the private config. Original code; no game data in it.
"""
import argparse
import bisect
from collections import Counter, defaultdict
import csv
import hashlib
import json
import os
from pathlib import Path
import pickle
import re
import shutil
import struct
import subprocess
import sys
import time

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[1]
sys.path.insert(0, str(HERE))
import export_pack as ep  # noqa: E402
import harvest_handlers as hh  # noqa: E402

TABLE_SCHEMA = 1
DISASM_SCHEMA = 4  # 4: call-site register setups (`reg_calls`) are part of the pass; older caches lack them
OBJDUMP_CANDIDATES = ('llvm-objdump', '/opt/homebrew/opt/llvm/bin/llvm-objdump', '/usr/local/opt/llvm/bin/llvm-objdump')
FUNCLET_PREFIXES = ('Unwind@', 'Catch@', 'Catch_All@')
CXX_HANDLERS = ('__CxxFrameHandler3', '__GSHandlerCheck_EH')

# Source tags. Labels are the `Labels: v2` forms of docs/drafter-card.md.
SOURCES = ('ng-id', 'po3-id', 'ng-slot', 'po3-slot', 'meh321', 'exe-table', 'exe-reg')


def community_label(source, cfg):
    if source.startswith('ng'):
        return f'COMMUNITY(CharmedBaryon/CommonLibSSE-NG@{cfg["ng_revision"][:7]}, MIT)'
    if source.startswith('po3'):
        return f'COMMUNITY(powerof3/CommonLibSSE@{cfg["po3_revision"][:7]}, GPL-3.0)'
    if source == 'meh321':
        return f'COMMUNITY(meh321/AddressLibrary@{cfg.get("meh321_revision", "0000000")[:12]}, permission)'
    if source in ('exe-table', 'exe-reg'):
        return 'OBSERVED'
    return 'GUESS'


# ---------------------------------------------------------------------------------------------
# Disassembly pass: cluster keys, direct call graph, call-site census.

RIP_COMMENT = re.compile(r'\[rip [+-] 0x[0-9a-f]+\]')
NUM = re.compile(r'0x[0-9a-f]+|\b\d+\b')
BRANCH_TARGET = re.compile(r'^0x([0-9a-f]+)')
NO_DEST = {'cmp', 'test', 'push', 'call', 'jmp', 'ucomiss', 'comiss', 'ucomisd', 'comisd', 'bt', 'ret', 'nop',
           'prefetcht0', 'prefetcht1', 'prefetchnta', 'ptest'}
INT_ARGS = {}
for _slot, (_q, _d, _w, _b) in enumerate((('rcx', 'ecx', 'cx', 'cl'), ('rdx', 'edx', 'dx', 'dl'),
                                          ('r8', 'r8d', 'r8w', 'r8b'), ('r9', 'r9d', 'r9w', 'r9b'))):
    INT_ARGS.update({_q: (_slot, 'i8'), _d: (_slot, 'i4'), _w: (_slot, 'i2'), _b: (_slot, 'i1')})
XMM_ARGS = {'xmm%d' % i: i for i in range(4)}
STACK_ARG = re.compile(r'^(byte|word|dword|qword|xmmword) ptr \[rsp \+ 0x([0-9a-f]+)\]$')
PTR_WIDTH = {'byte': 'i1', 'word': 'i2', 'dword': 'i4', 'qword': 'i8', 'xmmword': 'x16'}
RET_REG = re.compile(r'\b(rax|eax|ax|al|xmm0)\b')
RET_WIDTH = {'rax': 'i8', 'eax': 'i4', 'ax': 'i2', 'al': 'i1', 'xmm0': 'f'}
WINDOW = 24


def xmm_width(mnemonic):
    m = mnemonic.lower()
    if m.endswith('ss') or m.endswith('ss2') or m.startswith('cvtsi2ss') or m == 'movd':
        return 'f4'
    if m.endswith('sd') or m.startswith('cvtsi2sd') or m == 'movq':
        return 'f8'
    return 'x16'


def setup_of(window):
    """{argument slot: width} written by the instructions since the last control transfer.

    Slots 0 to 3 are RCX/RDX/R8/R9 or XMM0 to XMM3 (MSVC x64 assigns by position), 4 and up the stack
    slots at [rsp+0x20+8k]. A register already holding the value (passed through unchanged) is not
    visible here, so this undercounts; callers read it as evidence, never as a signature."""
    out = {}
    for mn, ops, *_ in window:
        if mn in NO_DEST or not ops:
            continue
        dest = ops[0]
        if dest in INT_ARGS:
            slot, width = INT_ARGS[dest]
            out[slot] = 'p8' if mn == 'lea' else width
        elif dest in XMM_ARGS:
            out[XMM_ARGS[dest]] = xmm_width(mn)
        else:
            m = STACK_ARG.match(dest)
            if m and int(m.group(2), 16) >= 0x20 and int(m.group(2), 16) % 8 == 0 and mn.startswith('mov'):
                out[4 + (int(m.group(2), 16) - 0x20) // 8] = PTR_WIDTH[m.group(1)]
    # A store far above the argument area is a local of the caller; keep stack slots only while
    # they run on from slot 4 without a gap.
    k = 4
    while k in out:
        k += 1
    return {s: w for s, w in out.items() if s < 4 or s < k}


def edx_immediate(window):
    for mn, ops, *_ in reversed(window):
        if mn in NO_DEST or not ops:
            continue
        if ops[0] in ('edx', 'rdx', 'dx', 'dl'):
            if mn == 'mov' and len(ops) == 2 and re.fullmatch(r'0x[0-9a-f]+|\d+', ops[1]):
                return int(ops[1], 0)
            return None
    return None


def result_use(after):
    """How the instructions after a call treat RAX/XMM0: 'i8'...'f' read, 'overwritten', or 'none'."""
    for mn, ops in after:
        if mn in ('xor', 'sub', 'xorps', 'pxor') and len(ops) == 2 and ops[0] == ops[1]:
            if RET_REG.fullmatch(ops[0]):
                return 'overwritten'
            continue
        reads = ops if mn in NO_DEST else ops[1:]
        dest_mem = ops[0] if ops and '[' in ops[0] else ''
        for tok in list(reads) + [dest_mem]:
            m = RET_REG.search(tok)
            if m:
                return RET_WIDTH[m.group(1)]
        if ops and mn not in NO_DEST and RET_REG.fullmatch(ops[0]):
            return 'overwritten'
        if mn.startswith('j') or mn in ('call', 'ret'):
            break
    return 'none'


def split_ops(text):
    text = text.split('#', 1)[0].strip()
    if not text:
        return []
    out, depth, cur = [], 0, ''
    for ch in text:
        if ch == '[':
            depth += 1
        elif ch == ']':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    out.append(cur.strip())
    return out


class DisasmPass:
    """Streaming consumer of `llvm-objdump -d --no-show-raw-insn --x86-asm-syntax=intel` lines.

    `functions`: {entry rva: [(lo, hi), ...]} body ranges. Instructions are attributed to the
    range that holds them. L1 hashes each instruction as mnemonic plus operands with RIP-relative
    operands masked and branch targets rewritten (inside: offset from the entry; outside: EXT), so
    two functions share an L1 key when they differ only in relocated fields; L2 also masks every
    number (immediates and displacements)."""

    def __init__(self, functions, base, entries=None):
        self.base = base
        spans = sorted((lo, hi, rva) for rva, rs in functions.items() for lo, hi in rs if hi > lo)
        self.los = [s[0] for s in spans]
        self.his = [s[1] for s in spans]
        self.owner = [s[2] for s in spans]
        self.maxhi = {}
        for lo, hi, rva in spans:
            self.maxhi[rva] = max(self.maxhi.get(rva, 0), hi)
        self.entries = set(entries if entries is not None else functions)
        self.h1, self.h2 = {}, {}
        self.n_instr = Counter()
        self.callees = defaultdict(set)
        self.tail_callees = defaultdict(set)
        self.import_calls = defaultdict(set)
        self.first = {}
        self.edx_calls = defaultdict(list)
        self.reg_calls = []
        self.census = {}
        self.window = []
        self.after = None
        self.cur = None
        self.keys = {}

    def _owner(self, rva):
        i = bisect.bisect_right(self.los, rva) - 1
        if i >= 0 and rva < self.his[i]:
            return self.owner[i]
        return None

    def _site(self, caller, callee, kind, callsite=None):
        setup = setup_of(self.window)
        imm = edx_immediate(self.window)
        if imm is not None:
            self.edx_calls[caller].append((callee, imm, kind))
        if kind != 'call':
            return
        lea_targets = hh.lea_arg_targets(self.window, self.base)
        if len(lea_targets) >= 2 and callsite is not None:
            self.reg_calls.append((callsite, caller, callee, lea_targets))
        c = self.census.get(callee)
        if c is None:
            c = self.census[callee] = {'sites': 0, 'arity': Counter(), 'slots': defaultdict(Counter),
                                       'result': Counter(), 'callers': set()}
        c['sites'] += 1
        c['callers'].add(caller)
        c['arity'][max(setup) + 1 if setup else 0] += 1
        for slot, width in setup.items():
            c['slots'][slot][width] += 1
        self.after = (callee, [])

    def _finish_after(self):
        if self.after:
            callee, rows = self.after
            self.census[callee]['result'][result_use(rows)] += 1
            self.after = None

    def instruction(self, addr, mn, ops, comment_target=None):
        rva = addr - self.base
        f = self._owner(rva)
        if f != self.cur:
            self._finish_after()
            self.window = []
            if self.cur is not None and self.cur in self.h1 and rva >= self.maxhi.get(self.cur, 0):
                self.keys[self.cur] = (self.h1.pop(self.cur).hexdigest(), self.h2.pop(self.cur).hexdigest())
            self.cur = f
        if f is None or mn == 'int3':
            return
        if f not in self.h1:
            if f in self.keys:  # a later range of a split body: keep its key from the first range
                return
            self.h1[f] = hashlib.blake2b(digest_size=10)
            self.h2[f] = hashlib.blake2b(digest_size=10)
        self.n_instr[f] += 1
        if f not in self.first:
            self.first[f] = (mn, ops, comment_target)
        text = ', '.join(ops)
        if RIP_COMMENT.search(text):
            text = RIP_COMMENT.sub('[rip+R]', text)
            if mn in ('call', 'jmp') and comment_target is not None:
                self.import_calls[f].add(comment_target - self.base)
        elif (mn.startswith('j') or mn == 'call' or mn.startswith('loop')) and ops:
            m = BRANCH_TARGET.match(ops[0])
            if m:
                t = int(m.group(1), 16) - self.base
                inside = self._owner(t) == f and mn != 'call'
                text = 'L%d' % (t - f) if inside else 'EXT'
                if not inside and t in self.entries and t != f:
                    if mn == 'call':
                        self.callees[f].add(t)
                        self._finish_after()
                        self._site(f, t, 'call', rva)
                        self.window = []
                        line = mn + ' ' + text + '\n'
                        self.h1[f].update(line.encode())
                        self.h2[f].update(NUM.sub('#', line).encode())
                        return
                    if mn == 'jmp':
                        self.tail_callees[f].add(t)
                        self._site(f, t, 'jmp', rva)
        line = mn + ' ' + text + '\n'
        self.h1[f].update(line.encode())
        self.h2[f].update(NUM.sub('#', line).encode())
        if self.after is not None:
            self.after[1].append((mn, ops))
            if len(self.after[1]) >= 4 or mn.startswith('j') or mn in ('call', 'ret'):
                self._finish_after()
        if mn.startswith('j') or mn in ('call', 'ret'):
            self.window = []
        else:
            self.window.append((mn, ops, comment_target))
            if len(self.window) > WINDOW:
                self.window.pop(0)

    def feed(self, lines):
        for line in lines:
            colon = line.find(':')
            if colon < 8 or colon > 17 or line[0] == ' ':
                continue
            try:
                addr = int(line[:colon], 16)
            except ValueError:
                continue
            rest = line[colon + 1:].strip()
            if not rest:
                continue
            parts = rest.split('\t', 1)
            mn = parts[0].strip()
            if ' ' in mn:  # prefixes such as `lock` or `rep` stay part of the mnemonic
                mn = ' '.join(mn.split())
            opstext = parts[1] if len(parts) > 1 else ''
            target = None
            if '#' in opstext:
                m = re.search(r'#\s*0x([0-9a-f]+)', opstext)
                if m:
                    target = int(m.group(1), 16)
            self.instruction(addr, mn, split_ops(opstext), target)
        return self.finish()

    def finish(self):
        self._finish_after()
        for f in list(self.h1):
            self.keys[f] = (self.h1.pop(f).hexdigest(), self.h2.pop(f).hexdigest())
        census = {}
        for callee, c in self.census.items():
            census[callee] = {'sites': c['sites'], 'callers': len(c['callers']),
                              'arity': dict(sorted(c['arity'].items())),
                              'slots': {k: dict(v) for k, v in sorted(c['slots'].items())},
                              'result': dict(c['result'])}
        return {'schema': DISASM_SCHEMA, 'keys': self.keys, 'n_instr': dict(self.n_instr),
                'callees': {k: sorted(v) for k, v in self.callees.items()},
                'tail_callees': {k: sorted(v) for k, v in self.tail_callees.items()},
                'import_calls': {k: sorted(v) for k, v in self.import_calls.items()},
                'first': self.first, 'edx_calls': dict(self.edx_calls),
                'reg_calls': self.reg_calls, 'census': census}


def find_objdump(cfg):
    for c in ([cfg.get('objdump')] if cfg.get('objdump') else []) + list(OBJDUMP_CANDIDATES):
        p = shutil.which(c) or (c if Path(c).is_file() else None)
        if p:
            return p
    raise SystemExit('llvm-objdump not found; set "objdump" in the private config')


def run_disasm(cfg, functions, base, entries, cache):
    if cache.is_file():
        data = pickle.loads(cache.read_bytes())
        if data.get('schema') == DISASM_SCHEMA:
            return data
    proc = subprocess.Popen([find_objdump(cfg), '-d', '--no-show-raw-insn', '--x86-asm-syntax=intel', cfg['image']],
                            stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
    data = DisasmPass(functions, base, entries).feed(proc.stdout)
    if proc.wait() != 0:
        raise SystemExit('llvm-objdump failed')
    cache.parent.mkdir(parents=True, exist_ok=True)
    cache.write_bytes(pickle.dumps(data))
    return data


# ---------------------------------------------------------------------------------------------
# Image structure: POGO groups, RTTI vftables, EH outlines.

def pogo_groups(img):
    """[(rva, size, name)] from the POGO debug record: which .text$xx group each range came from."""
    rva, size = img.dirs[6]
    out = []
    if not size:
        return out
    for i in range(size // 28):
        typ, dsize, drva, draw = struct.unpack('<4I', img.read(rva + 28 * i + 12, 16))
        if typ != 13:
            continue
        blob = img.read(drva, dsize)
        p = 4
        while p + 8 < len(blob):
            r, s = struct.unpack_from('<II', blob, p)
            e = blob.index(b'\0', p + 8)
            out.append((r, s, blob[p + 8:e].decode('ascii', 'replace')))
            p = (e + 4) & ~3
    return sorted(out)


def demangle_type(raw):
    """Readable class name from a TypeDescriptor name (`.?AVInner@Outer@@` -> `Outer::Inner`).

    Templates keep their family name and the decorated arguments in angle brackets so every
    instantiation stays distinct; anonymous namespaces are shown as `(anonymous)`."""
    m = re.fullmatch(r'\.\?A[VU](.+)@@', raw)
    if not m:
        return raw
    body = m.group(1)
    if body.startswith('?$'):
        fam, _, args = body[2:].partition('@')
        return f'{fam}<{args}>'
    parts = []
    for p in body.split('@'):
        if not p:
            continue
        if p.startswith('?$'):
            parts.append(p[2:] + '<>')
        elif p.startswith('?A'):
            parts.append('(anonymous)')
        else:
            parts.append(p)
    return '::'.join(reversed(parts))


def ng_style(raw):
    """The `Outer__Inner` spelling CommonLibSSE uses in VTABLE_ ids, or None for templates."""
    m = re.fullmatch(r'\.\?A[VU](.+)@@', raw)
    if not m or '?$' in raw:
        return None
    parts = [p for p in m.group(1).split('@') if p and not p.startswith('?')]
    return '__'.join(reversed(parts))


def leaf(name):
    return re.sub(r'<.*', '', name or '').split('::')[-1].split('__')[-1]


class Rtti:
    """Vftables found from the image's CompleteObjectLocators and relocations alone."""

    def __init__(self, img, is_function):
        self.img = img
        self.base = ep.image_base(img)
        dir64 = img.dir64
        self.reloc = set(dir64)
        rdata = [s for s in img.pe.sections if not s.flags & ep.EXEC]
        cols = {}
        for pos in dir64:
            try:
                (va,) = struct.unpack('<Q', img.read(pos, 8))
            except Exception:
                continue
            t = va - self.base
            if t in cols:
                continue
            try:
                sig, off, cdoff, td, chd, selfr = struct.unpack('<6I', img.read(t, 24))
            except Exception:
                continue
            if sig == 1 and selfr == t and any(s.vaddr <= t < s.vaddr + s.vsize for s in rdata):
                cols[t] = (off, td, chd)
        self.vftables = {}
        colptr = set()
        for pos in dir64:
            try:
                (va,) = struct.unpack('<Q', img.read(pos, 8))
            except Exception:
                continue
            if va - self.base in cols:
                colptr.add(pos)
                self.vftables[pos + 8] = cols[va - self.base]
        self.slots = {}
        for vt in self.vftables:
            out, k = [], 0
            while True:
                p = vt + 8 * k
                if p not in self.reloc or (k and p in colptr):
                    break
                (va,) = struct.unpack('<Q', img.read(p, 8))
                t = va - self.base
                sec = img.section(t) if 0 < t < img.size_of_image else None
                if not sec or not sec.flags & ep.EXEC or not is_function(t):
                    break
                out.append(t)
                k += 1
            self.slots[vt] = out
        self._td = {}

    def td_name(self, td):
        if td not in self._td:
            sec = self.img.section(td + 16)
            start = sec.raw_ptr + td + 16 - sec.vaddr
            end = self.img.blob.index(b'\0', start)
            self._td[td] = self.img.blob[start:end].decode('ascii', 'replace')
        return self._td[td]

    def chain(self, chd):
        """Primary base chain (most derived first) and every base of the hierarchy descriptor."""
        _, _, count, bca = struct.unpack('<4I', self.img.read(chd, 16))
        allb, nested = [], []
        for i in range(min(count, 64)):
            (bcd,) = struct.unpack('<I', self.img.read(bca + 4 * i, 4))
            td, ncont = struct.unpack('<II', self.img.read(bcd, 8))
            allb.append(self.td_name(td))
            nested.append(ncont)
        chain = []
        for i, name in enumerate(allb):
            chain.append(name)
            if nested[i] == 0:
                break
        return chain, allb


def eh_outline(img, rva, unwind_rva, handler_name):
    """C++ EH object-lifetime facts from the FuncInfo of one function, or None.

    The unwind map is a tree of states (each entry: the state it unwinds to and the funclet that
    destroys what the state owns); the IP-to-state map says which code offsets run in which
    state. Together they show which objects have destructors and where each one is alive."""
    if handler_name not in CXX_HANDLERS:
        return None
    flags, length = ep.unwind_header(img.read(unwind_rva, 4), 'unwind info')
    (fi,) = struct.unpack('<I', img.read(unwind_rva + length + 4, 4))
    vals = struct.unpack('<10I', img.read(fi, 40))
    magic, max_state, umap, ntry, tmap, nip, ipmap = vals[:7]
    if not ep.FUNCINFO_MAGIC - 2 <= magic <= ep.FUNCINFO_MAGIC or max_state > 4096 or nip > 65536 or ntry > 1024:
        return {'magic': magic, 'states': None}
    states = []
    for i in range(max_state):
        to_state, action = struct.unpack('<iI', img.read(umap + 8 * i, 8))
        states.append({'state': i, 'to_state': to_state, 'action': action or None})
    ips = [struct.unpack('<Ii', img.read(ipmap + 8 * i, 8)) for i in range(nip)]
    tries = []
    for i in range(ntry):
        lo, hi, chigh, ncatch, harr = struct.unpack('<iiiII', img.read(tmap + 20 * i, 20))
        handlers = []
        for k in range(min(ncatch, 64)):
            adj, td, cobj, hrva, frame = struct.unpack('<IIiII', img.read(harr + 20 * k, 20))
            handlers.append({'type_descriptor': td or None, 'handler': hrva or None})
        tries.append({'try_low': lo, 'try_high': hi, 'catch_high': chigh, 'catches': handlers})
    return {'magic': magic, 'states': states, 'ip_to_state': [(ip, st) for ip, st in ips], 'try_blocks': tries}


# ---------------------------------------------------------------------------------------------
# Community class declarations: virtual slot comments, bases, asserted sizes.

CLASS_HEAD = re.compile(r'^\s*(?:template\s*<[^>]*>\s*)?(class|struct)\s+(?:alignas\([^)]*\)\s+)?(?:\w+_API\s+)?'
                        r'(\w+)\b(?!\s*;)')
SLOT_COMMENT = re.compile(r'^\s*([0-9A-Fa-f]{2,3})\b')
SECTION = re.compile(r'^\s*//\s*(override|add)\b\s*(?:\((.+)\))?\s*$')
SIZE_ASSERT = re.compile(r'static_assert\s*\(\s*sizeof\s*\(\s*([\w:<>, ]+?)\s*\)\s*==\s*(0x[0-9A-Fa-f]+|\d+)\s*\)')


def parse_class_bodies(text):
    """[{'name', 'vtable', 'bases', 'slots': [(slot, method, is_override, section)], 'line'}] for every
    class body in one header; nested bodies are their own entries and are not mixed into the outer one."""
    lines = text.splitlines()
    out = []
    for n, line in enumerate(lines):
        m = CLASS_HEAD.match(line)
        if not m or line.rstrip().endswith(';'):
            continue
        head, depth, opened, body_start = [], 0, False, None
        k = n
        while k < len(lines) and k < n + 40 and not opened:
            code = lines[k].split('//', 1)[0]
            if '{' in code:
                head.append(code.split('{', 1)[0])
                opened, body_start = True, k
                break
            if ';' in code:
                break
            head.append(code)
            k += 1
        if not opened:
            continue
        head_text = ' '.join(head)
        bases = []
        if ':' in head_text.replace('::', ''):
            after = re.split(r'(?<!:):(?!:)', head_text, maxsplit=1)[1]
            level, cur = 0, ''
            for ch in after:
                level += (ch == '<') - (ch == '>')
                if ch == ',' and level == 0:
                    bases.append(cur)
                    cur = ''
                else:
                    cur += ch
            bases.append(cur)
            bases = [re.sub(r'\b(public|protected|private|virtual)\b', '', b).strip() for b in bases if b.strip()]
        entry = {'name': m.group(2), 'vtable': None, 'bases': bases, 'slots': [], 'line': n + 1}
        section = None
        depth = 0
        for k in range(body_start, len(lines)):
            raw = lines[k]
            code, _, comment = raw.partition('//')
            if depth == 1:
                sm = SECTION.match(raw)
                if sm and not code.strip():
                    section = (sm.group(1), (sm.group(2) or '').strip() or None)
                mv = re.search(r'VTABLE\s*=\s*VTABLE_(\w+)', code)
                if mv and entry['vtable'] is None:
                    entry['vtable'] = mv.group(1)
                if ('virtual' in code or 'override' in code) and '(' in code:
                    cm = SLOT_COMMENT.match(comment)
                    nm = re.search(r'(~?\w+)\s*\(', code)
                    if cm and nm:
                        entry['slots'].append((int(cm.group(1), 16), nm.group(1),
                                               bool(re.search(r'\boverride\b', code)), section,
                                               ' '.join(code.split())))
            depth += code.count('{') - code.count('}')
            if depth <= 0:
                break
        out.append(entry)
    return out


def scan_community(root, cache=None):
    """{class key: entry} for one checkout; key is the VTABLE_ spelling when the body names one, else
    the class name. Also {class name: [asserted sizes]}. Cached per checkout revision."""
    if cache and cache.is_file():
        data = json.loads(cache.read_text())
        return data['classes'], data['sizes']
    classes, sizes = {}, defaultdict(list)
    for p in sorted((Path(root) / 'include').rglob('*.h')):
        try:
            text = p.read_text(encoding='utf-8', errors='replace')
        except OSError:
            continue
        rel = str(p.relative_to(root))
        for m in SIZE_ASSERT.finditer(text):
            sizes[m.group(1).strip()].append(int(m.group(2), 0))
        for e in parse_class_bodies(text):
            e['path'] = rel
            key = e['vtable'] or e['name']
            prev = classes.get(key)
            # A forward-declared helper with the same short name must not shadow the real body.
            if prev is None or (not prev['slots'] and e['slots']) or (prev['vtable'] is None and e['vtable']):
                classes[key] = e
    if cache:
        cache.parent.mkdir(parents=True, exist_ok=True)
        cache.write_text(json.dumps({'classes': classes, 'sizes': sizes}))
    return classes, dict(sizes)


def primary_slots(entry, chain_leaves, inherited_destructors=()):
    """{slot: (method, is_override)} of the primary vftable: slots in an `override (X)` section of a
    secondary base are numbered in that base's own vftable and are left out."""
    out = {}
    for slot, method, ov, section, *decl in entry['slots']:
        if section and section[0] == 'override' and section[1] and leaf(section[1]) not in chain_leaves:
            continue
        # A virtual destructor overrides an inherited virtual destructor even without the
        # optional `override` keyword. Only slots named by a checked ancestor count as evidence.
        implicit = method.startswith('~') and slot in inherited_destructors
        out.setdefault(slot, (method, ov or implicit, decl[0] if decl else None))
    return out


def class_checks(decl, own, parent, asserted, image_size, rtti_match, header_base, rtti_parent):
    """Per-class checks of docs/resource-guidelines.md, section 2, for one community source.

    decl: {slot: (method, is_override)}; own/parent: slot target lists from the image (parent None
    for a root class). Returns the outcome of each check and the slots whose names are usable."""
    r = {'declared_slots': len(decl)}
    if not decl:
        r['status'] = 'no slot comments'
    top = max(decl) + 1 if decl else 0
    r['C1_length'] = top <= len(own)
    deviations = []
    if parent is None:
        r['C2_range'] = None
        r['C3_pattern'] = None
    else:
        np_ = len(parent)
        bad = [k for k, (_, ov, *_) in decl.items() if (ov and k >= np_) or (not ov and k < np_)]
        r['C2_range'] = not bad
        r['C2_bad_slots'] = len(bad)
        checked = min(np_, len(own))
        for k in range(checked):
            if k in decl:
                if decl[k][1] and own[k] == parent[k]:
                    deviations.append(k)
            elif own[k] != parent[k]:
                deviations.append(k)
        r['C3_deviations'] = len(deviations)
        if not decl:
            r['C3_pattern'] = None
        elif not deviations:
            r['C3_pattern'] = 'pass'
        elif len(deviations) <= max(2, checked // 10):
            r['C3_pattern'] = 'soft'
        else:
            r['C3_pattern'] = 'fail'
    if not asserted or image_size is None:
        r['C4_size'] = None
    else:
        r['C4_size'] = image_size in asserted
    r['asserted_sizes'] = sorted(set(asserted or []))
    r['rtti_name'] = rtti_match
    hb, rp = leaf(header_base) if header_base else None, leaf(rtti_parent) if rtti_parent else None
    r['base_chain'] = (hb == rp) if (hb or rp) else True
    r['passes'] = bool(decl) and r['C1_length'] and r['C2_range'] is not False and \
        r['C3_pattern'] in ('pass', 'soft', None) and r['C4_size'] is not False and \
        rtti_match is not False and r['base_chain']
    r['usable_slots'] = sorted(k for k in decl if k < len(own) and k not in deviations) if r['passes'] else []
    return r


# ---------------------------------------------------------------------------------------------
# Byte reconciliation: does every byte of .text belong to a row or to padding?

PADDING = b'\xcc\x90\x00'
PADDING_RUN = re.compile(rb'\xcc+')
MAX_UNEXPLAINED = 0.001
SWITCH_REACH = 0x10000  # how far before a switch table its case labels are looked for


def merge_ranges(ranges, lo, hi):
    """Sorted, disjoint [start, end) pairs of `ranges` clipped to [lo, hi)."""
    out = []
    for a, b in sorted(ranges):
        a, b = max(a, lo), min(b, hi)
        if b <= a:
            continue
        if out and a <= out[-1][1]:
            out[-1][1] = max(out[-1][1], b)
        else:
            out.append([a, b])
    return out


def gaps_of(covered, lo, hi):
    pos = lo
    for a, b in covered:
        if a > pos:
            yield pos, a
        pos = b
    if pos < hi:
        yield pos, hi


def funclet_size(rva, ghidra_size, ranges, entry):
    """Size of an EH funclet. Its .pdata entry (`entry`: (end, unwind rva)) states where it ends, and
    the analysis body of a one-range funclet can stop before that."""
    if entry and len(ranges) == 1:
        return max(ghidra_size, entry[0] - rva)
    return ghidra_size


# v2 reasons after which a row's size is the analysis byte count (the sum of its body ranges), not an
# extent from its start.
SIZE_IS_BYTE_COUNT = frozenset({'split-body', 'pdata-not-at-entry', 'multiple-pdata', 'not-a-function',
                                'exporter-error'})


def row_ranges(row, body):
    """The bytes a row accounts for: its [rva, rva + size) extent and its analysis body ranges. When the
    size is a byte count, not an extent (a v2 reason in SIZE_IS_BYTE_COUNT, or an EH funclet whose
    body has more than one range), only the body ranges count: the extent could reach bytes outside
    the body."""
    out = list(body or ())
    v2 = row.get('v2')
    if v2 is None:
        byte_count = row.get('kind') == 'eh-funclet' and len(out) > 1
    else:
        byte_count = bool(SIZE_IS_BYTE_COUNT & set(v2.get('reasons') or ()))
    if not (byte_count and out):
        out.append((row['rva'], row['rva'] + (row['size'] or 0)))
    return out


def intel_nop_len(blob, i):
    """Length of an alignment NOP starting at `blob[i]`, or 0: one or more 0x66 prefixes on 0x90, or
    `0F 1F /0` with a memory operand whose displacement is zero, after any 0x66 prefixes and at most
    one 0x2E segment prefix (the forms compilers emit for alignment fill). The ModRM reg field must
    be 0 and the whole instruction at most 15 bytes; a register operand (mod 3) does not count."""
    n = len(blob)
    j = i
    while j < n and blob[j] == 0x66:
        j += 1
    if j > i and j < n and blob[j] == 0x90:
        return j - i + 1 if j - i + 1 <= 15 else 0
    if j < n and blob[j] == 0x2E:
        j += 1
    if not (j + 2 < n and blob[j] == 0x0F and blob[j + 1] == 0x1F):
        return 0
    modrm = blob[j + 2]
    mod, reg, rm = modrm >> 6, (modrm >> 3) & 7, modrm & 7
    if reg or mod == 3:
        return 0
    k = j + 3
    sib_base = None
    if rm == 4:  # a SIB byte follows; with mod 0 and base 5 it carries a disp32
        if k >= n:
            return 0
        sib_base = blob[k] & 7
        k += 1
    if mod == 1:
        disp = 1
    elif mod == 2 or (rm == 5 if sib_base is None else sib_base == 5):
        disp = 4
    else:
        disp = 0
    ln = k + disp - i
    if ln > 15 or i + ln > n or any(blob[k:k + disp]):
        return 0
    return ln


def is_intel_nop_padding(blob):
    """True when `blob` holds only int3, nop and zero bytes and the alignment NOPs of `intel_nop_len`."""
    i, n = 0, len(blob)
    while i < n:
        if blob[i] in PADDING:
            i += 1
            continue
        ln = intel_nop_len(blob, i)
        if not ln:
            return False
        i += ln
    return True


def padding_bytes(blob, start):
    """Padding in one uncovered range starting at rva `start`. A range of only int3, nop, zero,
    or canonical Intel multi-byte NOP bytes is all padding; otherwise only the int3 runs that open
    the range, close it or reach a 16-byte boundary count (alignment fill), so a 0xCC inside an
    instruction does not."""
    if is_intel_nop_padding(blob):
        return len(blob)
    total = 0
    for m in PADDING_RUN.finditer(blob):
        if m.start() == 0 or m.end() == len(blob) or (start + m.end()) % 16 == 0:
            total += m.end() - m.start()
    return total


def switch_table_gap_bytes(blob, start, prev_rva, code=b''):
    """If `blob` (the uncovered range at rva `start`, after the row that starts at `prev_rva`) holds
    only switch tables and padding, the table byte count, else 0. A table is a run of at least two
    dword RVAs into `[prev_rva, start)` whose own rva occurs as 4 little-endian bytes somewhere in
    `code` (the bytes of `[prev_rva, start)`), where the disp32 of an x64 switch's
    image-base-relative load would hold it. That is a byte match, not a decoded operand. A
    byte-index table may follow it when its rva occurs in `code` the same way and every byte is
    below the dword count. A table whose rva does not occur in that row's bytes is not counted."""
    if prev_rva is None or not code:
        return 0

    def named(i):
        return struct.pack('<I', start + i) in code

    n = len(blob)
    i = 0
    while i < n and blob[i] in PADDING:
        i += 1
    tables = 0
    accounted = 0
    while i + 8 <= n:
        d = 0
        while i + (d + 1) * 4 <= n and prev_rva <= struct.unpack_from('<I', blob, i + d * 4)[0] < start:
            d += 1
        if d < 2 or not named(i):
            break
        tables += 1
        i += d * 4
        accounted += d * 4
        # Optional byte-index table (a byte index can only address < 256 targets)
        if d <= 255 and i < n and named(i):
            ib = 0
            while i + ib < n and blob[i + ib] < d:
                ib += 1
            # Do not absorb trailing 0x00 alignment fill into the index table.
            while ib > 0 and blob[i + ib - 1] == 0x00 and not blob[i + ib:].strip(PADDING):
                ib -= 1
            i += ib
            accounted += ib
        # Skip padding between consecutive tables
        j = i
        while j < n and blob[j] in PADDING:
            j += 1
        i = j
    if tables and not blob[i:].strip(PADDING):
        return accounted
    return 0


def import_thunk_starts(gaps, text_rva, text, iat_ranges):
    """RVAs of consecutive 6-byte `FF 25 [rip+disp32]` jumps through an import address table slot
    (`iat_ranges`: the IAT directory and the delay-load IATs, see `iat_ranges`) at the start of an
    uncovered range (after any padding), so Ghidra can create the `import-thunk` rows. Each jump
    ends its thunk, so what follows the run does not matter: `code_starts` lists it. A jump through
    any other pointer is not an import thunk and is left alone."""
    if not iat_ranges:
        return []

    def in_data(rva):
        return any(lo <= rva < hi for lo, hi in iat_ranges)

    out = []
    for a, b in gaps:
        i = a - text_rva
        end = b - text_rva
        while i < end and text[i] in PADDING:
            i += 1
        found = []
        while i + 6 <= end and text[i] == 0xFF and text[i + 1] == 0x25:
            disp = struct.unpack_from('<i', text, i + 2)[0]
            if not in_data(text_rva + i + 6 + disp):
                break
            found.append(text_rva + i)
            i += 6
        out.extend(found)
    return out


def ends_in_transfer(text, i):
    """True when the bytes just before offset `i` of `text` match an unconditional transfer: ret,
    ret imm16, jmp rel8/rel32, or a jmp through a rip-relative pointer (with or without REX.W). A
    byte pattern, not a decode: the match can be the tail of another instruction's immediate."""
    def at(k, pat):
        return k >= 0 and text[k:k + len(pat)] == pat
    return (at(i - 1, b'\xc3') or at(i - 3, b'\xc2') or at(i - 2, b'\xeb') or at(i - 5, b'\xe9')
            or at(i - 6, b'\xff\x25') or at(i - 7, b'\x48\xff\x25'))


def before_fill(text, i):
    """Offset of `text` before the alignment fill that ends at offset `i`: walks back over
    int3/nop/zero bytes and alignment NOPs (`intel_nop_len`) that end exactly where the walk is."""
    while i > 0:
        k = next((k for k in range(2, min(15, i) + 1) if intel_nop_len(text, i - k) == k), 0)
        if k:
            i -= k
        elif text[i - 1] in PADDING:
            i -= 1
        else:
            break
    return i


def code_starts(gaps, text_rva, text):
    """[(rva, source)] of possible function starts at any alignment inside uncovered ranges that are
    not wholly padding: `after-int3`, the first byte after a run of int3 (that is not itself padding
    or an alignment NOP), and `after-transfer`, the range's first byte when the bytes before it,
    ignoring alignment fill (`before_fill`), end in an unconditional transfer by byte pattern
    (`ends_in_transfer`; `CreateFunctions.java` checks the decoded instruction) or it opens `.text`.
    Ghidra's flow analysis
    did not reach these bytes from the function before them (its body ends before the range), so a
    start there splits no analysed function; whether code begins there is Ghidra's decision. A
    range that opens with code after anything else is listed as `fall-through`: not a start but a
    continuation of the function before it, which `CreateFunctions.java` extends only when that
    function's last instruction falls through to exactly that byte."""
    out = []
    for a, b in gaps:
        blob = text[a - text_rva:b - text_rva]
        if is_intel_nop_padding(blob):
            continue

        def code(k):
            return blob[k] not in PADDING and not intel_nop_len(blob, k)
        if code(0):
            i = a - text_rva
            # Test the boundary itself first: a jump's displacement can end in 00 or 90 bytes,
            # which `before_fill` would otherwise walk back over as fill.
            if a == text_rva or ends_in_transfer(text, i) or ends_in_transfer(text, before_fill(text, i)):
                out.append((a, 'after-transfer'))
            else:
                out.append((a, 'fall-through'))
        for m in PADDING_RUN.finditer(blob):
            if m.end() < len(blob) and code(m.end()):
                out.append((a + m.end(), 'after-int3'))
    return out


def nop_tail(text, i):
    """Bytes at offset `i` of `text` that finish an alignment NOP (`intel_nop_len`) begun before `i`:
    a row whose extent ends inside such a NOP leaves its tail uncovered. 0 when there is none. It
    tries every start up to 14 bytes back, so it is a byte pattern that does not know the
    instruction boundaries; the zero-displacement `0F 1F /0` forms it needs are rare elsewhere."""
    for k in range(1, 15):
        if i - k < 0:
            break
        ln = intel_nop_len(text, i - k)
        if ln > k:
            return min(ln - k, len(text) - i)
    return 0


def classify_residual_gaps(unexp_gaps, text_rva, text, pdata_begins=(), reloc_targets=()):
    """(rip_referenced, no_reference_found): two hints about the unexplained bytes `rem` of each
    residual range `(a, b, rem)`, both still unexplained. A range with a `.pdata` begin, a DIR64
    target or a raw-byte `E8`/`E9`/`0F 8x` rel32 target inside it gets neither. Of the rest, one that a
    raw-byte `48`/`4C` `8D`/`8B` rip-relative operand points into is `rip_referenced`, any other
    `no_reference_found`. The scan is not a disassembly: it reads every byte offset, so it can see
    references that are not instructions, and it misses short jumps, other opcodes and prefixes
    (SSE loads, 32-bit forms, cmp/test) and computed addresses. `no_reference_found` is therefore
    not evidence that nothing uses the bytes."""
    if not unexp_gaps:
        return 0, 0
    pdata = sorted(set(pdata_begins))
    relocs = sorted(set(reloc_targets))

    def has_in_range(sorted_vals, a, b):
        i = bisect.bisect_left(sorted_vals, a)
        return i < len(sorted_vals) and sorted_vals[i] < b
    pages = {}
    for a, b, rem in unexp_gaps:
        for pg in range(a >> 12, ((b - 1) >> 12) + 1):
            pages.setdefault(pg, []).append((a, b))

    code_refs = set()
    data_refs = set()
    tlen = len(text)
    # (opcode bytes, opcode length): call/jmp rel32 and the 0F 80..8F jcc rel32 forms
    rel32 = [(b'\xe8', 1), (b'\xe9', 1)] + [(bytes([0x0F, op]), 2) for op in range(0x80, 0x90)]
    for op, oplen in rel32:
        pos = 0
        while True:
            idx = text.find(op, pos)
            if idx < 0 or idx + oplen + 4 > tlen:
                break
            pos = idx + 1
            tgt = text_rva + idx + oplen + 4 + struct.unpack_from('<i', text, idx + oplen)[0]
            for a, b in pages.get(tgt >> 12, ()):
                if a <= tgt < b:
                    code_refs.add((a, b))

    for pat in (b'\x48\x8d', b'\x4c\x8d', b'\x48\x8b', b'\x4c\x8b'):
        pos = 0
        while True:
            idx = text.find(pat, pos)
            if idx < 0 or idx + 7 > tlen:
                break
            pos = idx + 1
            if (text[idx + 2] & 0xC7) != 0x05:
                continue
            tgt = text_rva + idx + 7 + struct.unpack_from('<i', text, idx + 3)[0]
            for a, b in pages.get(tgt >> 12, ()):
                if a <= tgt < b:
                    data_refs.add((a, b))

    rip_bytes = 0
    none_bytes = 0
    for a, b, rem in unexp_gaps:
        if has_in_range(pdata, a, b) or has_in_range(relocs, a, b) or (a, b) in code_refs:
            continue
        if (a, b) in data_refs:
            rip_bytes += rem
        else:
            none_bytes += rem
    return rip_bytes, none_bytes


def reconcile(rows, bodies, text_rva, text, pdata_begins=(), reloc_targets=(), residual_out=None):
    """(counts, gaps): the partition of .text (`text`, at rva `text_rva`) into bytes of rows,
    padding, switch tables that the preceding row's code names, and unexplained bytes.
    `unexplained_rip_referenced_bytes` and `unexplained_no_reference_found_bytes` are parts of
    `unexplained_bytes` (hints from `classify_residual_gaps`), not further explained bytes.
    `bodies`: {rva: [(lo, hi)]} analysis body ranges. Rows that start outside .text are counted
    apart and take no part. The tail of an alignment NOP that a row's extent cuts is padding.
    `residual_out`, a list, receives the `(lo, hi)` uncovered ranges that hold unexplained bytes."""
    lo, hi = text_rva, text_rva + len(text)
    inside = sorted((r for r in rows if lo <= r['rva'] < hi), key=lambda r: r['rva'])
    outside = [r for r in rows if not lo <= r['rva'] < hi]
    rvas_sorted = [r['rva'] for r in inside]
    covered = merge_ranges((x for r in inside for x in row_ranges(r, bodies.get(r['rva']))), lo, hi)
    gaps = list(gaps_of(covered, lo, hi))
    row_bytes = sum(b - a for a, b in covered)
    padding = 0
    switch_bytes = 0
    residual = []
    for a, b in gaps:
        # The tail of an alignment NOP that a row's extent cut is padding.
        tail = nop_tail(text, a - lo) if a > lo else 0
        padding += min(tail, b - a)
        a += min(tail, b - a)
        if a >= b:
            continue
        blob = text[a - lo:b - lo]
        idx = bisect.bisect_right(rvas_sorted, a) - 1
        prev_rva = rvas_sorted[idx] if idx >= 0 else None
        code = text[prev_rva - lo:a - lo] if prev_rva is not None else b''
        sw = switch_table_gap_bytes(blob, a, prev_rva, code)
        if sw:
            # switch_table_gap_bytes() only succeeds when every other byte in `blob` is in PADDING,
            # so partition the gap directly without double-counting 0xCC or leaking 0x00/0x90.
            switch_bytes += sw
            padding += (b - a) - sw
            continue
        pad = padding_bytes(blob, a)
        padding += pad
        rem = (b - a) - pad
        if rem > 0:
            residual.append((a, b, rem))
    if residual_out is not None:
        residual_out.extend((a, b) for a, b, _ in residual)
    rip_ref, no_ref = classify_residual_gaps(residual, text_rva, text, pdata_begins, reloc_targets)
    unexplained = len(text) - row_bytes - padding - switch_bytes
    return {'text_bytes': len(text), 'rows': len(inside), 'row_bytes': row_bytes, 'padding_bytes': padding,
            'switch_table_bytes': switch_bytes, 'unexplained_bytes': unexplained,
            'unexplained_rip_referenced_bytes': rip_ref, 'unexplained_no_reference_found_bytes': no_ref,
            'unexplained_fraction': round(unexplained / len(text), 6) if text else 0.0,
            'rows_outside_text': len(outside), 'rows_outside_text_bytes': sum(r['size'] or 0 for r in outside)}, gaps


def reconcile_line(c):
    switch = ' + switch tables %d' % c['switch_table_bytes'] if c.get('switch_table_bytes') else ''
    hints = ''
    if c.get('unexplained_rip_referenced_bytes') or c.get('unexplained_no_reference_found_bytes'):
        hints = (' [of which rip-referenced %d, no reference found %d]'
                 % (c.get('unexplained_rip_referenced_bytes', 0), c.get('unexplained_no_reference_found_bytes', 0)))
    return ('.text %d bytes = rows %d + padding %d%s + unexplained %d (%.3f%%)%s; %d rows outside .text (%d bytes)'
            % (c['text_bytes'], c['row_bytes'], c['padding_bytes'], switch, c['unexplained_bytes'],
               100 * c['unexplained_fraction'], hints, c['rows_outside_text'], c['rows_outside_text_bytes']))


def iat_ranges(img):
    """[(lo, hi)] rva ranges of the import address tables: the IAT data directory and, from the
    delay-load descriptors, each delay-load IAT (8-byte slots up to its zero terminator). A
    descriptor with no IAT rva, or one outside the image, is skipped; a table is read for at most
    65536 slots and stops at the first unreadable one."""
    out = []
    rva, size = img.dirs[12]
    if rva and size:
        out.append((rva, rva + size))
    rva, size = img.dirs[13]
    if rva and size:
        pos = rva
        while pos + 32 <= rva + size:
            attrs, name, _, iat, _int = struct.unpack('<IIIII', img.read(pos, 20))
            if not (attrs or name or iat):
                break
            pos += 32
            if not iat or iat >= img.size_of_image:
                continue
            slots = 0
            try:
                while slots < 65536 and struct.unpack('<Q', img.read(iat + 8 * slots, 8))[0]:
                    slots += 1
            except Exception:
                pass
            if slots:
                out.append((iat, iat + 8 * slots))
    return out


def chained_begins(img):
    """Begins of .pdata entries whose unwind info is chained: each continues another function, so a
    function created there would split it."""
    return {begin for begin, _, unwind in img.pdata if ep.chain_root(img, begin, unwind) != begin}


def candidate_starts(gaps, text_rva, text, pdata_begins, pointer_targets, chained=(), iat=(), residual=()):
    """[(rva, source)] of probably missed functions inside the uncovered ranges, strongest evidence
    first: `pdata` (a .pdata begin), `reloc` (a DIR64 relocated pointer targets it), `import-thunk`
    (runs of 6-byte `FF 25 [rip+disp32]` jumps through a slot of the `iat` ranges), then byte
    heuristics: for a non-padding byte on a 16-byte boundary `island` (right after an int3) and
    `adjacent` (right after a row that ends on the boundary, so no padding separates them), and at
    any alignment, only inside the `residual` ranges (`(lo, hi)` that are neither padding nor
    counted switch tables, from `reconcile(..., residual_out=...)`), `after-transfer` and
    `after-int3` (`code_starts`), and last `fall-through`, a continuation of the function before
    it rather than a start. Every heuristic skips a start that opens with two image-relative
    pointers to code shortly before it, as a switch table does. No source lists an address in
    `chained` or one whose first byte is padding. Each address is listed once."""
    starts = [a for a, _ in gaps]

    def uncovered(x):
        i = bisect.bisect_right(starts, x) - 1
        return i >= 0 and x < gaps[i][1]

    def table(rva):
        i = rva - text_rva
        if i + 8 > len(text):
            return False
        lo = max(text_rva, rva - SWITCH_REACH)
        return all(lo <= v < rva for v in struct.unpack_from('<II', text, i))

    thunks = import_thunk_starts(gaps, text_rva, text, iat)
    loose = [(rva, src) for rva, src in code_starts(residual, text_rva, text) if not table(rva)]
    islands, adjacent = [], []
    for a, b in gaps:
        for rva in range((a + 15) & ~15, b, 16):
            i = rva - text_rva
            if i <= 0 or text[i] in PADDING or table(rva):
                continue
            if text[i - 1] == 0xCC:
                islands.append(rva)
            elif rva == a:
                adjacent.append(rva)
    out, seen = [], set(chained)
    for source, found in (('pdata', pdata_begins), ('reloc', pointer_targets), ('import-thunk', thunks),
                          ('island', islands), ('adjacent', adjacent),
                          ('after-transfer', [r for r, s in loose if s == 'after-transfer']),
                          ('after-int3', [r for r, s in loose if s == 'after-int3']),
                          ('fall-through', [r for r, s in loose if s == 'fall-through'])):
        for rva in sorted(set(found)):
            if rva not in seen and uncovered(rva) and text[rva - text_rva] not in PADDING:
                seen.add(rva)
                out.append((rva, source))
    return out


def text_section(img):
    for s in img.pe.sections:
        if s.name == '.text':
            return s.vaddr, img.read(s.vaddr, s.vsize)
    raise SystemExit('the image has no .text section')


def pointer_targets(img, base):
    for pos in img.dir64:
        try:
            (va,) = struct.unpack('<Q', img.read(pos, 8))
        except Exception:
            continue
        yield va - base


def is_unreferenced(row, reloc_targets=(), referenced=()):
    """True when a row has no .pdata entry, no direct caller or code reference targeting it, no
    DIR64 relocated pointer targeting it, no measured class owner or non-placeholder name, and no
    Address Library ID.

    Most rows added by the byte heuristics (`island`, `adjacent`) fit this description; tagging them
    lets the automatic contributor offer window skip unreferenced leaves without removing them from
    the table or blocking on-demand claims."""
    rva = row['rva']
    if (row.get('eh') or {}).get('has_pdata'):
        return False
    if row.get('callers'):
        return False
    if rva in reloc_targets or rva in referenced:
        return False
    owner = row.get('owner') or {}
    if isinstance(owner, dict) and owner.get('how') in MEASURED_OWNER:
        return False
    if row.get('ae_ids'):
        return False
    if any(n.get('how') != 'placeholder' for n in row.get('names') or ()):
        return False
    return True


def write_function_bytes(path, rows):
    with open(path, 'w', newline='') as fh:
        w = csv.writer(fh, lineterminator='\n')
        w.writerow(('rva', 'size', 'ghidra_size', 'kind', 'group', 'name'))
        for r in sorted(rows, key=lambda r: (-(r['size'] or 0), r['rva'])):
            name = r['names'][0]['name'] if r.get('names') else ''
            w.writerow((hex(r['rva']), r['size'], r['ghidra_size'], r['kind'], r['group'] or '', name))


# ---------------------------------------------------------------------------------------------
# Areas (reconstruction/README.md rule: owning system, then prefix).

AREA_LABELS = {
    'netimmerse': 'NetImmerse (Ni*)', 'bsengine': 'Bethesda engine (BS*)', 'forms': 'Forms (TES*, BGS*)',
    'actors': 'Actors', 'magic': 'Magic', 'havok': 'Havok (hk*)', 'scaleform': 'Scaleform (GFx)',
    'bnet': 'Bethesda.net client', 'std': 'CRT and unsplit std', 'other': 'Other engine classes',
    'unattributed': 'No class known'}
MAGIC = re.compile(r'^(Magic|ActiveEffect|SpellItem|EnchantmentItem|ScrollItem|AlchemyItem|IngredientItem|'
                   r'MagicItem|MagicCaster|MagicTarget|ActorMagicCaster)')


def template_namespace(raw):
    """Namespace of a template instantiation from its decorated name (`?$Foo@H@BSScript@@` ->
    BSScript), or None. Short tails are argument codes, not namespaces."""
    m = re.search(r'@([A-Za-z_]\w{2,})@@$', raw or '')
    if not m or '?$' not in raw:
        return None
    ns = m.group(1)
    if ns in ('std', 'bnet', 'Concurrency', 'Scaleform') or re.match(r'(BS|Ni|hk)[A-Z]', ns):
        return ns
    return None


def area_of(name, ancestors=(), raw=None):
    n = name or ''
    ns = template_namespace(raw) if raw else None
    if ns:
        n = ns + '::' + n
    if '::' in n and not n.startswith(('std::', 'Concurrency::', 'Scaleform::', 'bnet')):
        outer = n.split('::')[0]
        a = area_of(outer)
        if a not in ('other', None):
            return a
    if n.startswith(('std::', 'Concurrency::', 'type_info')) or n in ('exception', 'bad_alloc', 'bad_cast',
                                                                        'bad_typeid', 'bad_array_new_length'):
        return 'std'
    if n.startswith(('Scaleform::', 'GFx', 'GAS', 'GRenderer')) or '::Scaleform::' in n:
        return 'scaleform'
    if n.startswith('bnet::') or n.startswith('bnet'):
        return 'bnet'
    if re.match(r'^hk[a-zA-Z]', n):
        return 'havok'
    anc = {leaf(a) for a in ancestors}
    base = leaf(n)
    if MAGIC.search(base) or anc & {'ActiveEffect', 'MagicItem', 'MagicCaster'}:
        return 'magic'
    if re.match(r'Ni[A-Z]', base):
        return 'netimmerse'
    if re.match(r'BS[A-Z]', base):
        return 'bsengine'
    if base in ep.ACTOR_CLASSES or base.endswith('Process') or 'Actor' in anc:
        return 'actors'
    a = ep.area_for(base) if base else None
    if a:
        return a
    if 'TESForm' in anc:
        return 'forms'
    return 'other'


# ---------------------------------------------------------------------------------------------
# meh321's name list (by Address Library id).

def read_meh321(path):
    out = {}
    if not path or not Path(path).is_file():
        return out
    for line in Path(path).read_text(encoding='utf-8', errors='replace').splitlines():
        parts = line.strip().split(None, 1)
        if len(parts) != 2 or not parts[0].isdigit():
            continue
        name = re.sub(r'_\*$', '', parts[1].strip())
        out[int(parts[0])] = name
    return out


def meh321_placeholder(name):
    """Names that only say which class a slot belongs to (`Class::Func12`, `Class::sub`)."""
    method = name.split('::')[-1]
    return bool(re.fullmatch(r'(?:Func|Unk_?|sub_?|unk_?)[0-9A-Fa-f]*', method)) or '::' not in name and \
        bool(re.fullmatch(r'(?:sub|Func|unk)_?[0-9A-Fa-f]*', name))


# ---------------------------------------------------------------------------------------------

def build(cfg, ghidra_dir, out_dir, rerun_ghidra=False, rerun_disasm=False, candidates=None):
    timing = {}
    t = time.monotonic()
    target, img, addrlib, comms = ep.setup(cfg)
    ng, po3 = comms[0], (comms[1] if len(comms) > 1 else None)
    timing['setup_s'] = round(time.monotonic() - t, 1)

    t = time.monotonic()
    if rerun_ghidra or not (ghidra_dir / 'meta.tsv').is_file():
        ghidra_dir.parent.mkdir(parents=True, exist_ok=True)
        ep.run_ghidra(cfg, '@all', ghidra_dir, 'refs', ghidra_dir.with_suffix('.log'))
        timing['ghidra_run_s'] = round(time.monotonic() - t, 1)
    meta = ep.load_meta(ghidra_dir)
    timing['ghidra_load_s'] = round(time.monotonic() - t, 1)
    funcs = {rva: m for rva, m in meta.items() if m['found']}
    base = ep.image_base(img)

    t = time.monotonic()
    cache = out_dir / 'cache' / f'disasm-{img.sha256[:12]}.pkl'
    if rerun_disasm and cache.is_file():
        cache.unlink()
    dis = run_disasm(cfg, {r: m['ranges'] for r, m in funcs.items()}, base, set(funcs), cache)
    timing['disasm_s'] = round(time.monotonic() - t, 1)

    t = time.monotonic()
    groups = pogo_groups(img)
    gstarts = [g[0] for g in groups]

    def group_of(rva):
        i = bisect.bisect_right(gstarts, rva) - 1
        while i >= 0:
            r, s, n = groups[i]
            if r <= rva < r + s:
                return n
            if n.startswith('.text'):
                break
            i -= 1
        return None

    entries = set(funcs) | set(img.pdata_begins)
    rtti = Rtti(img, lambda r: r in entries)
    by_id = {}
    for rva, ids in addrlib['by_rva'].items():
        for i in ids:
            by_id[i] = rva
    timing['image_s'] = round(time.monotonic() - t, 1)

    # Classes with a primary vftable.
    t = time.monotonic()
    classes, by_raw = {}, {}
    for vt, (off, td, chd) in sorted(rtti.vftables.items()):
        raw = rtti.td_name(td)
        if off != 0:
            continue
        try:
            chain, allb = rtti.chain(chd)
        except Exception:
            chain, allb = [raw], [raw]
        if raw in by_raw:
            by_raw[raw]['other_primary_vftables'] += 1
            continue
        c = {'class': demangle_type(raw), 'rtti': raw, 'ng_key': ng_style(raw), 'vftable': vt,
             'slots': rtti.slots[vt], 'chain': chain, 'bases': allb[1:], 'other_primary_vftables': 0,
             'secondary_vftables': []}
        classes[c['class']] = c
        by_raw[raw] = c
    for vt, (off, td, chd) in sorted(rtti.vftables.items()):
        if off != 0 and rtti.td_name(td) in by_raw:
            by_raw[rtti.td_name(td)]['secondary_vftables'].append({'rva': vt, 'offset': off,
                                                                  'slots': len(rtti.slots[vt])})
    for c in classes.values():
        p = by_raw.get(c['chain'][1]) if len(c['chain']) > 1 else None
        c['parent'] = p['class'] if p else None
        c['ancestors'] = [demangle_type(x) for x in c['chain'][1:]]

    # Slot attribution: an implementation belongs to the most basic class whose vftable holds it
    # at that slot first, not to the derived class the walk happens to visit.
    slot_owner = {}
    for c in classes.values():
        for k, f in enumerate(c['slots']):
            owner = c
            while owner.get('parent'):
                p = classes[owner['parent']]
                if k < len(p['slots']) and p['slots'][k] == f:
                    owner = p
                else:
                    break
            prev = slot_owner.get(f)
            if prev is None or len(classes[owner['class']]['chain']) < len(classes[prev[0]]['chain']):
                slot_owner[f] = (owner['class'], k)
    secondary_owner = {}
    for c in classes.values():
        for sv in c['secondary_vftables']:
            for k, f in enumerate(rtti.slots[sv['rva']]):
                secondary_owner.setdefault(f, (c['class'], k))
    holders = defaultdict(set)
    for c in classes.values():
        for f in c['slots']:
            holders[f].add(c['class'])

    # Object size from the scalar deleting destructor: the size argument (EDX) of the sized
    # operator delete it calls. The delete is recognised as the callee most of slot 0's sites use.
    dcount = Counter()
    for c in classes.values():
        if c['slots']:
            for callee, imm, kind in dis['edx_calls'].get(c['slots'][0], []):
                dcount[callee] += 1
    total = sum(dcount.values()) or 1
    deletes = {f for f, n in dcount.items() if n >= 0.02 * total}
    timing['classes_s'] = round(time.monotonic() - t, 1)

    # Community declarations.
    t = time.monotonic()
    cache_dir = REPO / '.local/packs/_cache'
    decls = {'ng': scan_community(cfg['ng_root'], cache_dir / f'classes2-ng-{cfg["ng_revision"][:12]}.json')}
    if po3:
        decls['po3'] = scan_community(cfg['po3_root'], cache_dir / f'classes2-po3-{cfg["po3_revision"][:12]}.json')
    vt_ids = ep.vtable_index(comms)
    timing['community_s'] = round(time.monotonic() - t, 1)

    t = time.monotonic()
    for c in sorted(classes.values(), key=lambda c: len(c['chain'])):
        size, how = None, None
        own_dtor = c['slots'][0] if c['slots'] else None
        parent = classes.get(c['parent']) if c['parent'] else None
        if own_dtor is not None and parent and parent['slots'] and parent['slots'][0] == own_dtor:
            how = 'inherits the parent\'s deleting destructor'
        elif own_dtor is not None:
            sizes = sorted({imm for callee, imm, kind in dis['edx_calls'].get(own_dtor, []) if callee in deletes})
            if len(sizes) == 1:
                size, how = sizes[0], 'operator delete size argument in slot 0'
            elif sizes:
                how = 'several delete sizes in slot 0'
            else:
                how = 'no sized delete in slot 0'
        c['size'], c['size_how'] = size, how
        chain_leaves = {leaf(demangle_type(x)) for x in c['chain']}
        c['community'] = {}
        key = c['ng_key']
        for src, (cdecl, sizes) in decls.items():
            entry = cdecl.get(key) if key else None
            if entry is None:
                continue
            # RTTI name check: the community VTABLE_ id must land on this class's own vftable.
            ae = vt_ids.get(key)
            vt_rva = by_id.get(ae) if ae is not None else None
            rtti_match = (vt_rva == c['vftable']) if vt_rva is not None else None
            inherited_destructors = set()
            ancestor = parent
            while ancestor:
                checked = ancestor.get('community', {}).get(src, {})
                if checked.get('passes'):
                    inherited_destructors.update(k for k, name in checked['names'].items()
                                                 if name.startswith('~'))
                ancestor = classes.get(ancestor.get('parent'))
            d = primary_slots(entry, chain_leaves, inherited_destructors)
            asserted = sizes.get(entry['name'], []) if entry['name'] == leaf(c['class']) else []
            chk = class_checks(d, c['slots'], parent['slots'] if parent else None, asserted, size, rtti_match,
                               entry['bases'][0] if entry['bases'] else None,
                               demangle_type(c['chain'][1]) if len(c['chain']) > 1 else None)
            chk['path'] = entry['path']
            chk['names'] = {k: d[k][0] for k in chk['usable_slots']}
            chk['declarations'] = {k: d[k][2] for k in chk['usable_slots'] if d[k][2]}
            c['community'][src] = chk
        c['passes'] = sorted(s for s, chk in c['community'].items() if chk['passes'])
        c['area'] = area_of(c['class'], c['ancestors'], c['rtti'])

    # Slot names per class: own declaration first, then the ancestors that introduced the slot,
    # NG before po3, each only from a class whose checks passed for that source.
    def slot_name(cname, k):
        cur = classes.get(cname)
        while cur:
            for src in ('ng', 'po3'):
                chk = cur['community'].get(src)
                if chk and chk['passes'] and k in chk['names']:
                    return chk['names'][k], src + '-slot', cur['class'], chk.get('declarations', {}).get(k)
            cur = classes.get(cur['parent']) if cur.get('parent') else None
        return None
    timing['checks_s'] = round(time.monotonic() - t, 1)

    # Names by Address Library id.
    t = time.monotonic()
    meh_path = cfg.get('meh321_names')
    meh = read_meh321(meh_path)
    if meh_path and Path(meh_path).is_file() and not cfg.get('meh321_revision'):
        cfg['meh321_revision'] = hashlib.sha256(Path(meh_path).read_bytes()).hexdigest()[:12]

    def id_names(rva):
        ids = addrlib['by_rva'].get(rva, [])
        out = []
        for src, comm in (('ng-id', ng), ('po3-id', po3)):
            if comm is None:
                continue
            for n in comm.names(ids):
                if n['kind'] in ('vtable', 'rtti', 'nirtti', 'data', 'offset') and n['how'] == 'table' and \
                        n['kind'] != 'offset':
                    continue
                out.append({'name': ep.short_name(n['name']), 'source': src, 'how': n['how'], 'ae_id': n['ae_id']})
        for i in ids:
            if i in meh:
                out.append({'name': meh[i], 'source': 'meh321', 'how': 'placeholder' if meh321_placeholder(meh[i])
                            else 'name', 'ae_id': i})
        return out

    # Names from the executable's own command/script tables and registration calls (OBSERVED).
    table_names, table_stats = hh.harvest_script_functions(img)
    reg_names, reg_stats = hh.harvest_registrations(img, dis.get('reg_calls', []), entries)

    # Callers.
    callers = defaultdict(set)
    for f, cs in dis['callees'].items():
        for c2 in cs:
            callers[c2].add(f)
    for f, cs in dis['tail_callees'].items():
        for c2 in cs:
            callers[c2].add(f)

    # Funclet parents, for EH outlines and for attributing funclets.
    timing['names_s'] = round(time.monotonic() - t, 1)
    t = time.monotonic()
    rows = []
    refs_iter = ep.iter_refs(ghidra_dir)
    pending = next(refs_iter, None)
    owned = defaultdict(list)
    referenced = set()
    for rva in sorted(meta):
        m = meta[rva]
        grefs = []
        while pending is not None and pending[0] < rva:
            pending = next(refs_iter, None)
        if pending is not None and pending[0] == rva:
            grefs = pending[1]
        if not m['found']:
            continue
        for ref in grefs:
            target_rva = ref['target']
            if target_rva != rva and target_rva in funcs:
                referenced.add(target_rva)
        name = m['ghidra_name']
        group = group_of(rva)
        first = dis['first'].get(rva)
        kind = 'ordinary'
        if name.startswith(FUNCLET_PREFIXES) or (group or '').startswith('.text$x'):
            kind = 'eh-funclet'
        elif first and first[0] == 'jmp' and first[2] is not None and (first[2] - base) in img.imports:
            kind = 'import-thunk'
        elif m['thunk']:
            kind = 'thunk'
        elif group == '.text$di':
            kind = 'static-initializer'
        elif group == '.text$yd':
            kind = 'teardown'
        row = {'rva': rva, 'kind': kind, 'group': group, 'ghidra_size': sum(b - a for a, b in m['ranges']),
               'instructions': dis['n_instr'].get(rva, 0)}
        # Unwind and EH facts.
        entry = img.pdata_at.get(rva)
        eh = {'has_pdata': entry is not None, 'handler': None, 'handler_kind': None, 'states': None,
              'try_blocks': None, 'ip_map': None}
        if entry:
            try:
                u = img.unwind(entry[1])
                if u['flags'] & 3 and not u['flags'] & 4:
                    flags, length = ep.unwind_header(img.read(entry[1], 4), 'unwind info')
                    (h_rva,) = struct.unpack('<I', img.read(entry[1] + length, 4))
                    hname = ep.handler_name(img, h_rva, addrlib, comms)
                    eh['handler'] = hname or hex(h_rva)
                    eh['handler_kind'] = ('c++' if hname in CXX_HANDLERS else 'seh' if hname in (
                        '__C_specific_handler', '__GSHandlerCheck_SEH') else 'gs' if hname == '__GSHandlerCheck'
                        else 'other')
                    o = eh_outline(img, rva, entry[1], hname)
                    if o and o.get('states') is not None:
                        eh['states'] = len(o['states'])
                        eh['try_blocks'] = len(o['try_blocks'])
                        eh['ip_map'] = len(o['ip_to_state'])
                eh['chained'] = bool(u['flags'] & 4)
            except Exception as exc:  # unreadable unwind data is a fact about the function, not a crash
                eh['error'] = str(exc)[:80]
        row['eh'] = eh
        # Comparator v2 suitability, by the exporter's own rules.
        if kind in ('ordinary', 'static-initializer', 'teardown', 'thunk', 'import-thunk'):
            try:
                fact = ep.classify(img, addrlib, comms, rva, m, grefs)
                row['size'] = fact.get('size')
                if SIZE_IS_BYTE_COUNT & set(fact['reasons']):
                    # The v2 extent of a refused body can reach a distant chunk; count what the analysis holds.
                    row['size'] = row['ghidra_size']
                row['v2'] = {'verdict': fact['verdict'], 'reasons': fact['reasons'],
                             'cautions': sorted({c.split(':')[0].split(' 0x')[0] for c in fact['cautions']}),
                             'funclets': len(fact.get('eh', {}).get('funclets', []))}
            except Exception as exc:
                row['size'] = row['ghidra_size']
                row['v2'] = {'verdict': 'unsupported', 'reasons': ['exporter-error'], 'cautions': [str(exc)[:80]]}
        else:
            row['size'] = funclet_size(rva, row['ghidra_size'], m['ranges'], entry)
            row['v2'] = None
        # Names and owner.
        names = id_names(rva)
        if rva in table_names:
            names.append(dict(table_names[rva]))
        if rva in reg_names:
            names.append(dict(reg_names[rva]))
        so = slot_owner.get(rva)
        if so:
            sn = slot_name(so[0], so[1])
            if sn:
                method, src, introduced, _ = sn
                if method.startswith('~'):
                    method = '~' + leaf(so[0])
                names.append({'name': f'{so[0]}::{method}', 'source': src, 'how': f'slot {so[1]}',
                              'declared_in': introduced})
        owner = None
        if so:
            owner = {'class': so[0], 'how': 'vtable', 'slot': so[1], 'holders': len(holders[rva])}
        elif rva in secondary_owner:
            owner = {'class': secondary_owner[rva][0], 'how': 'vtable-secondary', 'slot': secondary_owner[rva][1]}
        else:
            for n in names:
                cls = ep.owning_class(n['name'])
                if cls and n['how'] != 'placeholder':
                    how = 'community-id' if n['source'] in ('ng-id', 'po3-id') else 'addrlib-name'
                    owner = {'class': cls, 'how': how, 'source': n['source']}
                    break
            if owner is None:
                for n in names:
                    cls = ep.owning_class(n['name'])
                    if cls:
                        owner = {'class': cls, 'how': 'addrlib-name', 'source': n['source']}
                        break
        row['owner'] = owner
        if owner and owner['how'].startswith('vtable'):
            # An id name whose class is not in the hierarchy holding the function contradicts the
            # image's own vftables; it stays listed but is not counted as a usable name.
            family = set()
            for h in set(holders.get(rva, ())) | {owner['class']}:
                family.add(leaf(h))
                family.update(leaf(a) for a in classes[h]['ancestors'] if h in classes)
            for n in names:
                if not n['source'].endswith('-slot'):
                    cls = ep.owning_class(n['name'])
                    # meh321 spells template classes Family_Arg_; compare those by family name.
                    n['agrees_with_vtable'] = bool(cls) and (leaf(cls) in family or any(
                        leaf(cls).startswith(f + '_') for f in family))
        row['names'] = names
        row['ae_ids'] = addrlib['by_rva'].get(rva, [])
        row['callers'] = len(callers.get(rva, ()))
        row['callees'] = dis['callees'].get(rva, [])
        row['tail_callees'] = dis['tail_callees'].get(rva, [])
        row['imports'] = len(dis['import_calls'].get(rva, []))
        keys = dis['keys'].get(rva)
        row['l1'], row['l2'] = keys if keys else (None, None)
        if owner and owner['how'] in ('vtable', 'vtable-secondary', 'community-id', 'addrlib-name') \
                and kind == 'ordinary':
            owned[owner['class']].append(rva)
        rows.append(row)
    timing['rows_s'] = round(time.monotonic() - t, 1)

    # Funclets: parent and what each one calls (the destructor that names the type it destroys).
    t = time.monotonic()
    by_rva = {r['rva']: r for r in rows}
    for r in rows:
        if r['kind'] == 'eh-funclet':
            pass
    # Address neighbourhood: an unattributed ordinary function between two functions of one class
    # within 4 KiB is a class guess only (guidelines: 25 of 43 checked cases).
    attributed = sorted((r['rva'], r['owner']['class']) for r in rows if r['owner'] and r['kind'] == 'ordinary')
    arvas = [a for a, _ in attributed]
    for r in rows:
        if r['owner'] or r['kind'] != 'ordinary':
            continue
        i = bisect.bisect_left(arvas, r['rva'])
        if 0 < i < len(arvas):
            (lo, lc), (hi, hc) = attributed[i - 1], attributed[i]
            if lc == hc and r['rva'] - lo <= 4096 and hi - r['rva'] <= 4096:
                r['owner'] = {'class': lc, 'how': 'rtti-adjacent', 'label': 'GUESS(low)'}
    # L1 cluster sizes.
    l1n = Counter(r['l1'] for r in rows if r['l1'] and r['kind'] == 'ordinary')
    for r in rows:
        r['cluster_size'] = l1n.get(r['l1'], 0) if r['l1'] else 0
    timing['post_s'] = round(time.monotonic() - t, 1)

    # Class rows: owned functions and bytes.
    for c in classes.values():
        fs = [by_rva[f] for f in owned.get(c['class'], []) if f in by_rva]
        c['functions'] = len(fs)
        c['bytes'] = sum(f['size'] or 0 for f in fs)
        c['own_slot_functions'] = sum(1 for k, f in enumerate(c['slots']) if slot_owner.get(f, (None,))[0] == c['class'])
        c['slot_names'] = {}
        for k in range(len(c['slots'])):
            sn = slot_name(c['class'], k)
            if sn:
                c['slot_names'][k] = {'name': sn[0], 'source': sn[1], 'declared_in': sn[2], 'declaration': sn[3]}
                continue
            # meh321's method name for the implementation in this slot, when its class agrees with
            # the hierarchy; the slot keeps the name wherever the implementation is inherited.
            f = by_rva.get(c['slots'][k])
            for n in (f or {}).get('names', []):
                if n['source'] == 'meh321' and n['how'] == 'name' and n.get('agrees_with_vtable'):
                    method = n['name'].split('::')[-1]
                    owner_cls = slot_owner.get(c['slots'][k], (c['class'],))[0]
                    if method == 'dtor':
                        method = '~' + leaf(owner_cls)
                    if re.fullmatch(r'~?[A-Za-z_]\w*', method):
                        c['slot_names'][k] = {'name': method, 'source': 'meh321', 'declared_in': owner_cls,
                                              'declaration': None}
                    break

    t = time.monotonic()
    text_rva, text = text_section(img)
    reloc_targets = set(pointer_targets(img, base))
    residual = []
    counts, gaps = reconcile(rows, {r: m['ranges'] for r, m in funcs.items()}, text_rva, text,
                             pdata_begins=img.pdata_begins, reloc_targets=reloc_targets, residual_out=residual)
    for r in rows:
        if not text_rva <= r['rva'] < text_rva + len(text):
            r['outside_text'] = True
        if is_unreferenced(r, reloc_targets, referenced):
            r['unreferenced'] = True
    if candidates:
        found = candidate_starts(gaps, text_rva, text, img.pdata_begins, reloc_targets,
                                 chained_begins(img), iat=iat_ranges(img), residual=residual)
        Path(candidates).parent.mkdir(parents=True, exist_ok=True)
        Path(candidates).write_text(''.join(f'{rva:#x} {source}\n' for rva, source in found))
    timing['reconcile_s'] = round(time.monotonic() - t, 1)

    t = time.monotonic()
    out_dir.mkdir(parents=True, exist_ok=True)
    write_function_bytes(out_dir / 'function-bytes.csv', rows)
    with open(out_dir / 'functions.jsonl', 'w') as fh:
        for r in rows:
            fh.write(json.dumps(r, sort_keys=True) + '\n')
    with open(out_dir / 'classes.jsonl', 'w') as fh:
        for c in sorted(classes.values(), key=lambda c: c['class']):
            fh.write(json.dumps(c, sort_keys=True) + '\n')
    (out_dir / 'callsites.json').write_text(json.dumps({str(k): v for k, v in dis['census'].items()}))
    timing['write_s'] = round(time.monotonic() - t, 1)
    inputs = {'image_sha256': img.sha256, 'address_library': f'{addrlib["version"]} {addrlib["sha256"][:16]}',
              'ng_revision': cfg['ng_revision'], 'po3_revision': cfg.get('po3_revision'),
              'meh321_names': cfg.get('meh321_revision'), 'ghidra_dir': str(ghidra_dir),
              'delete_callees': len(deletes)}
    meta_out = {'schema': TABLE_SCHEMA, 'build_id': target['build_id'], 'inputs': inputs, 'timing': timing,
                'harvest': {'script_table': table_stats, 'registrations': reg_stats},
                'functions': len(rows), 'classes': len(classes), 'reconciliation': counts}
    (out_dir / 'table-meta.json').write_text(json.dumps(meta_out, indent=2) + '\n')
    return rows, classes, meta_out


AREA_ORDER = ('netimmerse', 'bsengine', 'forms', 'actors', 'magic', 'other', 'havok', 'scaleform', 'bnet', 'std',
              'unattributed')
MEASURED_OWNER = ('vtable', 'vtable-secondary', 'community-id', 'addrlib-name')


def display_class(name):
    """Class label for public aggregates: template instantiations folded into their family."""
    name = re.sub(r'<.*', '<>', name)
    if '$' in name or len(name) > 48:
        name = name.split('::')[0] + '::...'
    return name


SCOPE_MAP = 'data/scope-map.json'


def row_bucket(r, classes, listed=frozenset()):
    """The scope bucket of one table row: its kind, or for ordinary code the area of its measured class, as
    `<area>/<class>` when data/scope.json names that class in the area (`listed`: (area, class) pairs)."""
    if r.get('outside_text'):
        return 'outside-text'
    if r['kind'] != 'ordinary':
        return r['kind']
    owner = r.get('owner') or {}
    if owner.get('how') in MEASURED_OWNER:
        c = classes.get(owner['class'])
        area = c['area'] if c else area_of(owner['class'])
        name = display_class(owner['class'])
        return f'{area}/{name}' if (area, name) in listed else area
    return 'unattributed'


def scope_map(rows, classes, build_id):
    """Which scope bucket each function of the table falls in, as runs: no bytes.

    The progress pictures need to place each accepted function (#1567): a static initializer or teardown is
    compiler-generated, a thunk is outside the denominator, and an area, or a class the class map names, is known
    only per function. A run starts at a table row whose bucket differs from the row before and lasts until the
    next run; starts are stored as differences from the previous start. Class names are the ones data/scope.json
    already publishes.
    """
    listed = {(b['id'], c['name']) for b in scope_areas(rows, classes) for c in b['classes']}
    buckets, runs, last, prev = [], [], None, 0
    counts = Counter()
    for r in sorted(rows, key=lambda r: r['rva']):
        b = row_bucket(r, classes, listed)
        counts[b] += 1
        if b == last:
            continue
        if b not in buckets:
            buckets.append(b)
        runs.append([r['rva'] - prev, buckets.index(b)])
        prev, last = r['rva'], b
    return {'schema': 1, 'build_id': build_id,
            'note': ('Scope bucket of every function entry of the private function table '
                     '(tools/ghidra/build_function_table.py), as runs over the RVA order: [start minus the previous '
                     'start, bucket index]. A function is in the bucket of the last run that starts at or before its '
                     'RVA. Buckets are the table kinds, and for ordinary code the area of its measured class '
                     '(data/scope.json areas), as area/class for the classes data/scope.json names. `functions` '
                     'counts the table rows of each bucket, so the map can be checked against data/scope.json. '
                     'No bytes.'),
            'buckets': buckets, 'functions': [counts[b] for b in buckets], 'runs': runs}


def write_scope_map(path, rows, classes, build_id):
    data = scope_map(rows, classes, build_id)
    # One run per line keeps a rebuilt table's diff readable; the file stays well under the 1 MiB cap.
    body = ',\n'.join(json.dumps(run, separators=(',', ':')) for run in data.pop('runs'))
    head = json.dumps(data, indent=2)[:-2]
    Path(path).write_text(f'{head},\n  "runs": [\n{body}\n]\n}}\n', newline='\n')


def scope_areas(rows, classes, top=30):
    """Sanitized per-area and per-class breakdown of ordinary functions (no addresses).

    Every ordinary function lands in exactly one area: by the class its vftable or an approved id
    name gives (measured attribution), area by reconstruction/README.md (owning system, then
    prefix); the rest is `unattributed`, with the share that sits between two functions of one
    class reported as an estimate inside it."""
    per = defaultdict(lambda: defaultdict(lambda: [0, 0]))
    adjacent = [0, 0]
    for r in rows:
        if r['kind'] != 'ordinary' or r.get('outside_text'):
            continue
        size = r['size'] or 0
        owner = r.get('owner') or {}
        if owner.get('how') in MEASURED_OWNER:
            cname = owner['class']
            c = classes.get(cname)
            area = c['area'] if c else area_of(cname)
            key = display_class(cname)
        else:
            area, key = 'unattributed', None
            if owner.get('how') == 'rtti-adjacent':
                adjacent[0] += 1
                adjacent[1] += size
        cell = per[area][key]
        cell[0] += 1
        cell[1] += size
    blocks = []
    for area in AREA_ORDER:
        if area not in per:
            continue
        cl = per[area]
        fns, byt = sum(v[0] for v in cl.values()), sum(v[1] for v in cl.values())
        named = sorted(((k, v) for k, v in cl.items() if k), key=lambda kv: (-kv[1][1], kv[0]))
        b = {'id': area, 'label': AREA_LABELS[area], 'functions': fns, 'bytes': byt, 'basis': 'measured',
             'treatment': 'out_of_scope' if area in ('havok', 'scaleform', 'bnet', 'std') else 'in_scope',
             'classes': [{'name': k, 'functions': v[0], 'bytes': v[1], 'basis': 'measured'} for k, v in named[:top]]}
        rest = named[top:]
        if rest:
            b['other_classes'] = {'classes': len(rest), 'functions': sum(v[0] for _, v in rest),
                                  'bytes': sum(v[1] for _, v in rest), 'basis': 'measured'}
        if area == 'unattributed':
            b['method'] = ('Ordinary functions no vftable slot or approved id name ties to a class. Of them, '
                           f'{adjacent[0]:,} ({adjacent[1]:,} bytes) lie within 4 KiB between two functions of one '
                           'class: an address-neighbourhood estimate, not an attribution.')
            b['adjacent_estimate'] = {'functions': adjacent[0], 'bytes': adjacent[1], 'basis': 'estimated'}
        else:
            b['method'] = ('Ordinary functions whose class is known from the image RTTI vftables (the most basic '
                           'class holding the implementation) or an approved Address Library id name; area by '
                           'reconstruction/README.md, owning system then prefix.')
        blocks.append(b)
    return blocks


def created_starts(paths):
    """RVAs that CreateFunctions.java result files report as `created` or `created-after-clear`
    (a `fall-through` line's `extended` creates no function and is not counted)."""
    out = set()
    for path in paths:
        for line in Path(path).read_text().splitlines():
            fields = line.split('\t')
            if len(fields) == 3 and fields[2] in ('created', 'created-after-clear'):
                out.add(int(fields[0], 16))
    return out


def write_scope(path, rows, classes, meta, created=(), ghidra_functions=None):
    scope = json.loads(Path(path).read_text())
    blocks = scope_areas(rows, classes)
    ordinary = [r for r in rows if r['kind'] == 'ordinary' and not r.get('outside_text')]
    # The table-wide figures move with the areas, so a rebuilt table cannot leave a population larger than the
    # denominator that contains it (the #2165 self-review's blocking point: 110,632 ordinary against 106,486).
    inside = [r for r in rows if not r.get('outside_text')]
    funclets = sum(1 for r in inside if r['kind'] == 'eh-funclet')
    thunks = sum(1 for r in inside if r['kind'] == 'thunk')
    counted = [r for r in inside if r['kind'] not in ('eh-funclet', 'thunk')]
    scope.setdefault('image', {})
    scope.setdefault('denominators', {})
    scope['image']['exported_function_entries'] = {
        'value': len(rows), 'basis': 'measured',
        'method': 'Rows of the private function table (tools/ghidra/build_function_table.py), including rows outside '
                  'the .text section.'}
    if ghidra_functions:
        scope['image']['ghidra_functions'] = {
            'value': ghidra_functions, 'basis': 'measured',
            'method': 'Ghidra headless import of the pinned image (findings/ghidra-import.md), then the passes of '
                      'tools/ghidra/CreateFunctions.java; the count after the last pass.'}
    scope['denominators']['functions_excluding_funclets_and_thunks'] = {
        'functions': len(counted), 'bytes': sum(r['size'] or 0 for r in counted), 'basis': 'measured',
        'method': (f'Rows of the function table inside .text minus {funclets:,} exception-handling cleanup funclets '
                   f'and {thunks:,} thunks (docs/resource-guidelines.md). Includes middleware and generated '
                   'initializers. On the table before CreateFunctions this formula gives 106,468, against the '
                   'earlier hand count of 106,486.')}
    # Categories: the measured groups are recounted from the table; the estimated splits of ordinary code (game,
    # Havok, Scaleform, bnet, std) keep their values, since only a new estimate may change them; the functions
    # CreateFunctions added get their own measured group until an estimate attributes them; `other` stays the
    # remainder, so the groups still sum to the denominator (tests/test_progress_svg.py).
    def group(rs):
        return len(rs), sum(r['size'] or 0 for r in rs)
    measured = {'init': group([r for r in inside if r['kind'] == 'static-initializer']),
                'teardown': group([r for r in inside if r['kind'] == 'teardown']),
                'funclets': group([r for r in inside if r['kind'] == 'eh-funclet']),
                'thunks': group([r for r in inside if r['kind'] == 'thunk'])}
    if created:
        measured['created'] = group([r for r in ordinary if r['rva'] in created])
    cats = scope.get('categories', [])
    ids = [c['id'] for c in cats]
    if 'created' in measured and 'created' not in ids:
        cats.insert(ids.index('other') if 'other' in ids else len(cats), {
            'id': 'created', 'label': 'Added missed functions, not yet attributed', 'basis': 'measured',
            'treatment': 'separate',
            'method': ('Ordinary functions that tools/ghidra/CreateFunctions.java added for starts the analysis had '
                       'missed (.pdata begins, relocated code pointers, byte heuristics). Not yet split between game '
                       'code and middleware; the estimated groups above predate them.')})
    for c in cats:
        if c['id'] in measured:
            c['functions'], c['bytes'] = measured[c['id']]
    other = next((c for c in cats if c['id'] == 'other'), None)
    if other is not None:
        den = scope['denominators']['functions_excluding_funclets_and_thunks']
        rest = [c for c in cats if c['id'] not in ('funclets', 'thunks', 'other')]
        other['functions'] = den['functions'] - sum(c['functions'] for c in rest)
        other['bytes'] = den['bytes'] - sum(c['bytes'] for c in rest)
        other['method'] = (f'Remainder of the {den["functions"]:,}-function denominator after the groups above (.text, '
                           '.text$mn$00 and unclassified).')
    added = sum(1 for r in ordinary if r['rva'] in created)
    added_note = ('' if not added else
                  f' The count includes {added:,} entries that tools/ghidra/CreateFunctions.java added for starts '
                  'the analysis missed: .pdata begins, relocated code pointers and byte heuristics (code on a '
                  '16-byte boundary after int3 padding or right after a function that ends on the boundary).')
    scope['areas'] = {
        'note': ('Sanitized aggregates of the private function table (tools/ghidra/build_function_table.py): area '
                 'and class names with function counts and byte totals; no addresses, bytes or disassembly. '
                 'Class names come from the image RTTI or an approved naming source; template instantiations are '
                 'folded into their family.'),
        'population': {'functions': len(ordinary), 'bytes': sum(r['size'] or 0 for r in ordinary), 'basis': 'measured',
                       'method': ('Ghidra function entries that are not EH funclets, thunks, import thunks, static '
                                  'initializers or teardown functions (POGO .text$di, .text$yd). Size is the '
                                  'comparator v2 extent (.pdata with chained entries and switch tables), or the '
                                  'analysis body where v2 refuses the range. Entries outside the .text section '
                                  'are excluded.' + added_note)},
        'classes_with_primary_vftable': {'value': len(classes), 'basis': 'measured',
                                         'method': 'CompleteObjectLocators reached through relocated pointers.'},
        'classes_passing_checks': {'value': sum(1 for c in classes.values() if c['passes']), 'basis': 'measured',
                                   'method': 'Checks C1 to C4, RTTI name and base chain of docs/resource-guidelines.md '
                                             'for at least one community header (CommonLibSSE-NG or the powerof3 fork).'},
        'blocks': blocks}
    if 'findings/fourth-batch-selection.md' not in scope.get('sources', []):
        scope.setdefault('sources', []).append('findings/fourth-batch-selection.md')
    Path(path).write_text(json.dumps(scope, indent=2) + '\n', newline='\n')  # LF on Windows too, as the repo stores it


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--config', default=str(REPO / '.local/config/export_pack.json'))
    p.add_argument('--ghidra-dir', default=None, help='Default: <out>/cache/ghidra-all')
    p.add_argument('--out', default=str(REPO / '.local/analysis'))
    p.add_argument('--rerun-ghidra', action='store_true')
    p.add_argument('--rerun-disasm', action='store_true')
    p.add_argument('--write-scope', default=None, metavar='data/scope.json',
                   help='Also write the sanitized area and class breakdown into this scope file; not written '
                        'when the byte reconciliation fails')
    p.add_argument('--created', action='append', default=[], metavar='FILE',
                   help='A CreateFunctions.java result file (repeatable); --write-scope then says how many '
                        'of its functions the count includes')
    p.add_argument('--ghidra-functions', type=int, default=None, metavar='N',
                   help="With --write-scope: Ghidra's function count after the last CreateFunctions.java pass "
                        '(its "functions before .. after N" line), written as image.ghidra_functions')
    p.add_argument('--max-unexplained', type=float, default=MAX_UNEXPLAINED, metavar='FRACTION',
                   help='Exit non-zero when more than this fraction of .text is neither in a row nor padding '
                        '(default %(default)s)')
    p.add_argument('--write-candidates', default=None, metavar='FILE',
                   help='Write the probably missed function starts for CreateFunctions.java (private)')
    p.add_argument('--write-scope-map', default=None, metavar=SCOPE_MAP,
                   help='Write the per-function scope buckets the progress pictures place accepted functions with; '
                        '--write-scope also writes it next to the scope file')
    p.add_argument('--from-table', action='store_true',
                   help='With --write-scope-map: read functions.jsonl and classes.jsonl from --out instead of '
                        'rebuilding the table')
    a = p.parse_args(argv)
    out = Path(a.out)
    build_id = json.loads((REPO / 'builds/target.json').read_text())['build_id']
    if a.from_table:
        if not a.write_scope_map or a.write_scope:
            p.error('--from-table writes only --write-scope-map')
        rows = [json.loads(line) for line in (out / 'functions.jsonl').read_text().splitlines() if line]
        classes = {c['class']: c for c in map(json.loads, (out / 'classes.jsonl').read_text().splitlines()) if c}
        write_scope_map(a.write_scope_map, rows, classes, build_id)
        print(f'wrote {a.write_scope_map} from {len(rows):,} table rows')
        return
    cfg = ep.load_config(a.config)
    gdir = Path(a.ghidra_dir) if a.ghidra_dir else out / 'cache' / 'ghidra-all'
    t0 = time.monotonic()
    rows, classes, m = build(cfg, gdir, out, a.rerun_ghidra, a.rerun_disasm, a.write_candidates)
    m['timing']['total_s'] = round(time.monotonic() - t0, 1)
    (out / 'table-meta.json').write_text(json.dumps(m, indent=2) + '\n')
    kinds = Counter(r['kind'] for r in rows)
    print(json.dumps({'functions': len(rows), 'classes': len(classes), 'kinds': kinds, 'timing': m['timing']}))
    check_reconciliation(m['reconciliation'], a.max_unexplained)
    if a.write_scope:
        write_scope(a.write_scope, rows, classes, m, created_starts(a.created), a.ghidra_functions)
    if a.write_scope or a.write_scope_map:
        # The map must describe the same table as the scope file, so a scope rewrite always rewrites it.
        write_scope_map(a.write_scope_map or Path(a.write_scope).with_name('scope-map.json'), rows, classes, build_id)


def check_reconciliation(counts, limit):
    print(reconcile_line(counts))
    if counts['unexplained_bytes'] > limit * counts['text_bytes']:
        raise SystemExit('unexplained .text bytes exceed --max-unexplained %g; the table is written, but it '
                         'does not account for every byte, and no scope file is written' % limit)


if __name__ == '__main__':
    main()
