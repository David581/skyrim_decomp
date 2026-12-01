# 0x155ec70 BSBatchRenderer::ClearAllRenderPasses

<!-- tags: abi/exception, construct/destructor, wall/inlining -->

- Function: 0x155ec70 BSBatchRenderer::ClearAllRenderPasses
- Label: CRASHLOGGER_PDB(59818@2026.10.24), GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 219/383 (aligned_matching_bytes)
- Attempts: 3

## What differed

Both `BSBatchRenderer::ClearAllRenderPasses` (0x155ec70, best candidate 382/383 bytes) and its companion `BSBatchRenderer::GetNextActivePassIndex` (0x155fd40, best candidate 418/388 bytes) install an exception-state sentinel slot in the prologue while carrying no C++ exception handler in the image's unwind metadata. Under the pinned compiler flags, any construct that installs the sentinel slot also emits a C++ exception handler, reproducing the open cookbook rule 13 wall.

## Spellings tried that did not help

- Wrapping the body in a scoped `AutoMemContext` guard whose constructor and destructor swap the thread-local memory context, which emits a C++ exception handler alongside the sentinel slot.
- Inlining the thread-local context save/restore directly without a destructor, which drops both the exception handler and the sentinel slot.
- Varying the active-pass list traversal and `PassGroup` reset order around the lock/context scope.

## Spelling that fixed it

none
