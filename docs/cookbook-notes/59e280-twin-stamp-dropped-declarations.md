# 0x59e280 Obj59e280::GetOrCreateThreadValue

<!-- tags: method/binding, abi/exception -->

- Function: 0x59e280 Obj59e280::GetOrCreateThreadValue
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: full comparator pass after the repair
- Attempts: 2

## What differed

This is a family note for one batch of twin stamps made with `tools/twins/twins.py` from matched exemplars. A stamped unit has the exemplar's code shape. Only the comparator decides a pass, and a pass says nothing about the original owner, layout or name.

The first stamp of this function did not compile. The slicer had dropped the exemplar header's `extern "C"` block that declares the imported thread-storage functions. The same run showed four related losses: a single-line imported declaration, a `using` alias for a function pointer, the owner name inside a stamped `CI hash` line, and a recursive call that kept the exemplar's method name.

## Spellings tried that did not help

A plain rerun of the stamp step gave the same compile errors, because the missing text is dropped before the compiler runs. The `this` conversion option does not apply to these errors.

## Spelling that fixed it

A local wrapper around the unit builder copied the needed declarations back into the twin header, renamed the stamped identifiers in them, and renamed the recursive call. Before publication, each `CI hash` line was set to the symbol that the compiled object defines, and each generated comment was checked to cite the exemplar and not the twin itself.

Separately, twins with a compiler-made termination action failed with `eh-runtime-import` in a linked worktree until a private `verifier/config.json` below that worktree named the image, so that binding could read the runtime import.
