# Contributor gate scripts

Small local checks for a contributor clone, run before a compare or a submit. They read only your own
local inputs (the pinned community and sibling checkouts that `contrib.py setup` fetched under
`.local/sources`, your own executable, your own task folders) and print file names, line numbers, RVAs and
counts, never source text. They use the Python standard library and `tools/`; nothing here changes a
rule, a check or a gate, and passing them is not evidence of anything: only the comparator is.

Run them from the repository root, in this order. They check the clone in the current directory, so a
newer copy (for example from a worktree of another branch) can check your own checkout. Every script prints
its usage with `--help` (or `-h`) and does nothing else.

| Script | When | What it does |
| --- | --- | --- |
| `buildindex.py` | once, and when a source pin moves | Hashes every 8 token window of CommonLibSSE NG, of the GPL fork (keeping the windows NG lacks) and of the admitted siblings into `.local/contrib/gate-index/`. About a minute. |
| `pickreuse.py [--min 256] [--max 1024] [--count 40] [--ref <ref>]...` | when planning | Ranks queue functions by how many merged units their class already has (proven layouts and callee declarations to reuse), groups them by class and drops functions that already have a unit or a give-up record on `origin/main` or on the refs you add. Writes a plan for `queuescreen.py`. The queue does not know other people's claims, so claim with `--skip-conflicts`. About 4 min, mostly `contrib.py next`. |
| `giveupindex.py [--min 95] [--category C] [--model M] [--ref <ref>]...` | when looking for near misses | Indexes the open give-up records by wall class and best score, dropping functions already matched. When a spelling closes one wall, revisit the others of that class first. |
| `queuescreen.py <plan>` | before drafting | Flags planned rows (`<rva> <Class> <unit path> [<size>]`) whose queued size covers only the first chained unwind part, whose unit name the leak scan rejects, that need the Havok compiler, whose community name is a bare `ctor`/`dtor`, or whose unit file already exists on `origin/main`. |
| `align.py <task> [--rva 0x...] [--quiet]` | before the first compare of a function | Compiles the unit exactly as `contrib.py compare` does, into the task's `align/` folder, and lines each function up against the target with relocated fields masked: sizes, instructions in place, the first differing offset and a similarity count, then the cleanup funclets paired by content. It binds nothing and counts no compare, so a misaligned first draft cannot leave position bindings that later block a matching function. A clean line is not a match. About 2 s. |
| `unitgate.py [--draft] <files>` | after every unit | Lint (compact header rule), submit screen, labels, origin, string literals, CRLF, lines that share a window only with the GPL fork, a note for long sibling runs, the CrashLogger name cap; with `--draft`, absolute addresses, `sub_` names, decorated names and CI hash lines in drafts. Exit 1 on findings. |
| `attrib.py [--gpl] <unit.cpp> "<what>" <Class::Method>...` | before the final compare | Looks up the file and line of the community definition a body resembles and writes the "follows, same shape ... that body was not opened" credit and the licence line. `--gpl` cites the GPL fork with its `COMMUNITY(..., GPL-3.0)` label and the GPL notice. |
| `recipesweep.py <task> [--apply]` | on a near miss | Compares the unit under each standard compiler setting (and the 19.00.23918 ones when that compiler is installed), saves each source and score under `.local/contrib/sweeps/<rva>/`, then restores the unit (or keeps the best with `--apply`) and compares once more. |

## How the GPL copy check works

Each line is lower cased and split into identifier, number and punctuation tokens; every run of 8
consecutive tokens is hashed (BLAKE2b, 8 bytes). A line is flagged when one of its windows occurs in the
GPL fork and none of its windows occurs in CommonLibSSE NG, so declarations both libraries share do not
count. On our own batches this agreed with a full text scan of the source trees and ran in about 20 s for
130 files instead of about 6 min. Fixes that cleared every flagged line for us: rename parameters, give a
signature member type aliases (the type sequence itself can match), write `static_assert` with the size
first, reorder label lists. A unit that states the GPL licence gets a note instead of a finding.

The sibling check only adds a note: overlap of generic code (vtable slots, small constructors) with the
sibling decompilations is normal.

## Limits

- The copy check sees only the pinned local checkouts; another source can still match.
- `align.py` prints counts, sizes and offsets only, never bytes or instructions; its output is still about your copy of the target, so keep it local.
- `queuescreen.py` reads the exception table of your own executable to find chained parts; it prints only RVAs.
- `recipesweep.py` rewrites only the unit's `// Recipe:` line and restores it in a `finally` block; say in
  the unit why a setting other than the default is used.
