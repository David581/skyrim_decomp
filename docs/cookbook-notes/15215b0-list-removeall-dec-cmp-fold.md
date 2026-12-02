# 0x15215b0 BSShaderAccumulator::DrawCollectedLodLandscapeGeometry

<!-- tags: wall/flag-fold, construct/loop -->

- Function: 0x15215b0 BSShaderAccumulator::DrawCollectedLodLandscapeGeometry
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 466/469 bytes (3 bytes short at the trailing list-drain loop latch)
- Attempts: 7

## What differed
The main geometry loop, spinlock guard, pass draw/clear sequence, register assignment, and loop
alignment all match, but the trailing list-drain loop (`itemsList.RemoveAll()`) is 3 bytes shorter
than the target. MSVC folds the count decrement and loop-exit branch into one instruction instead
of decrementing the count in memory and then comparing it against zero before branching.

## Spellings tried that did not help
- Signed `int count` with `--count` and `while (count != 0)`: folds the decrement and zero test
  into a single memory subtraction and conditional branch (466/469 B).
- Unsigned `unsigned int count` with `count--` and `while (count > 0)`: produces the exact same
  folded latch (466/469 B).
- Inline `RemoveHead()` helper called from `RemoveAll()` vs writing the drain loop directly in
  `RemoveAll()`: identical compiled body.

## Spelling that fixed it
none
