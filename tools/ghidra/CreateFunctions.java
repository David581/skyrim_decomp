// Headless: create the functions the analysis missed at a list of start addresses, then let the
// headless run save the program (do NOT pass -readOnly, and run it on a private copy of the
// project, never on one another process reads). The list comes from
// `build_function_table.py --write-candidates`; it and the result file are derived from the
// program under analysis and must stay in a private directory.
//
// Script args: <list file> <result file>
//   list file    one `<rva> <source>` per line, processed in file order, `#` comments
//   result file  rva source outcome   (tab separated)
// Outcomes: created; created-after-clear (disassembly at the address first conflicted with a run of
// instructions that an earlier analysis decoded a few bytes later, that no function holds and that
// a trial decode at the address overlaps; that run's code units and the error bookmarks over it
// were cleared); exists (a function starts there already); inside (an earlier function's body
// holds the address); mid-instruction; data (the analysis defined data there, which is left
// alone); no-disassembly (any run cleared for the attempt is disassembled again); create-failed;
// not-executable.
// A line whose source is `fall-through` creates no function: the address continues the function
// before it (see `extend`), with outcomes extended; extended-after-clear; inside (a body already
// holds it); no-fall-through (the instruction before does not fall through to it); no-function;
// mid-instruction; data; no-disassembly; extend-failed (the recomputed body lost part of the old
// one, which is put back). An `after-transfer` line whose decoded preceding instruction falls
// through to it inside a function is handled as `fall-through`, with those outcomes.
// Ghidra's own body rules decide each function's extent.
// @category SkyrimResearch

import java.io.*;
import java.nio.file.*;
import java.util.*;

import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.app.util.PseudoDisassembler;
import ghidra.app.util.PseudoInstruction;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;

public class CreateFunctions extends GhidraScript {
    // The run of function-less instructions that an earlier analysis decoded a few bytes after `a`,
    // inside the instruction that really starts at `a`: [start, end] of the contiguous instructions
    // from the first one after `a`, up to the first gap, function or 4096 bytes. Null unless a trial
    // decode at `a` (nothing committed) gives an instruction that overlaps that first instruction,
    // so a run that does not conflict with `a` is never touched.
    private AddressRange strayRun(Address a) {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        Instruction ins = listing.getInstructionAfter(a);
        if (ins == null || ins.getMinAddress().subtract(a) > 15) return null;
        PseudoInstruction trial;
        try {
            trial = new PseudoDisassembler(currentProgram).disassemble(a);
        } catch (Exception e) {
            return null;
        }
        if (trial == null || a.add(trial.getLength()).compareTo(ins.getMinAddress()) <= 0) return null;
        Address start = ins.getMinAddress(), end = null;
        while (ins != null && fm.getFunctionContaining(ins.getMinAddress()) == null
                && ins.getMaxAddress().subtract(start) < 4096) {
            end = ins.getMaxAddress();
            Instruction next = listing.getInstructionAfter(end);
            if (next == null || !next.getMinAddress().equals(end.next())) break;
            ins = next;
        }
        return end == null ? null : new AddressRangeImpl(start, end);
    }

    // Disassembles at `a` (whose instruction is missing) and returns null, "cleared" when that
    // needed clearing a conflicting stray run (`strayRun`: only its code units, then the error
    // bookmarks over it), or a failure outcome. When disassembly still fails after a clear, the
    // run is disassembled again, so a failure leaves the listing as it was.
    private String disassembleAt(Address a) throws Exception {
        Listing listing = currentProgram.getListing();
        if (listing.getInstructionContaining(a) != null) return "mid-instruction";
        if (listing.getDefinedDataContaining(a) != null) return "data";
        disassemble(a);
        if (listing.getInstructionAt(a) != null) return null;
        AddressRange run = strayRun(a);
        if (run == null) return "no-disassembly";
        listing.clearCodeUnits(run.getMinAddress(), run.getMaxAddress(), false);
        listing.clearCodeUnits(a, a, false);
        disassemble(a);
        if (listing.getInstructionAt(a) == null) {
            disassemble(run.getMinAddress());
            return "no-disassembly";
        }
        currentProgram.getBookmarkManager().removeBookmarks(new AddressSet(a, run.getMaxAddress()),
                BookmarkType.ERROR, monitor);
        return "cleared";
    }

    // A `fall-through` candidate continues the function before it: the instruction that ends right
    // before `a` falls through to `a` and a function holds it, but that function's body stops at
    // `a` (typically because disassembly there conflicted with a stray run). Disassembles at `a`,
    // clearing such a run if needed, and lets Ghidra recompute the owning function's body. The new
    // body must hold all of the old one; otherwise the old body is put back (extend-failed).
    private String extend(Address a) throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        if (fm.getFunctionContaining(a) != null) return "inside";
        Instruction prev = listing.getInstructionContaining(a.previous());
        if (prev == null || !a.equals(prev.getFallThrough())) return "no-fall-through";
        Function fn = fm.getFunctionContaining(prev.getMinAddress());
        if (fn == null) return "no-function";
        String how = listing.getInstructionAt(a) == null ? disassembleAt(a) : null;
        if (how != null && !how.equals("cleared")) return how;
        AddressSet old = new AddressSet(fn.getBody());
        boolean ok = CreateFunctionCmd.fixupFunctionBody(currentProgram, fn, monitor);
        if (!ok || !fn.getBody().contains(old) || !fn.getBody().contains(a)) {
            fn.setBody(old);
            return "extend-failed";
        }
        return how == null ? "extended" : "extended-after-clear";
    }

    private String create(Address a, String source) throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        if (fm.getFunctionAt(a) != null) return "exists";
        if (fm.getFunctionContaining(a) != null) return "inside";
        MemoryBlock block = currentProgram.getMemory().getBlock(a);
        if (block == null || !block.isExecute()) return "not-executable";
        if (source.equals("after-transfer")) {
            // Its transfer test is a byte pattern; when the decoded instruction before `a` falls
            // through to it inside a function, `a` continues that function instead.
            Instruction prev = listing.getInstructionContaining(a.previous());
            if (prev != null && a.equals(prev.getFallThrough()) && fm.getFunctionContaining(prev.getMinAddress()) != null)
                return extend(a);
        }
        String how = listing.getInstructionAt(a) == null ? disassembleAt(a) : null;
        if (how != null && !how.equals("cleared")) return how;
        String created = how == null ? "created" : "created-after-clear";
        return createFunction(a, null) != null && fm.getFunctionAt(a) != null ? created : "create-failed";
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        long base = currentProgram.getImageBase().getOffset();
        Map<String, Integer> totals = new TreeMap<>();
        int before = currentProgram.getFunctionManager().getFunctionCount();
        try (PrintWriter out = new PrintWriter(new FileWriter(args[1]))) {
            for (String line : Files.readAllLines(Paths.get(args[0]))) {
                monitor.checkCancelled();
                line = line.trim();
                if (line.isEmpty() || line.startsWith("#")) continue;
                String[] p = line.split("\\s+");
                long rva = Long.decode(p[0]);
                String source = p.length > 1 ? p[1] : "list";
                Address at = toAddr(base + rva);
                String outcome = source.equals("fall-through") ? extend(at) : create(at, source);
                out.printf("0x%x\t%s\t%s%n", rva, source, outcome);
                totals.merge(source + " " + outcome, 1, Integer::sum);
            }
        }
        // Analyse the new code as Ghidra does after an interactive disassembly, so the new
        // functions carry the same references as the rest of the program.
        analyzeChanges(currentProgram);
        for (Map.Entry<String, Integer> e : totals.entrySet()) println("CreateFunctions: " + e.getKey() + " " + e.getValue());
        println("CreateFunctions: functions before " + before + " after "
                + currentProgram.getFunctionManager().getFunctionCount());
    }
}
