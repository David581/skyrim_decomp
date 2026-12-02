# 0x155ec70 BSBatchRenderer::ClearAllRenderPasses

<!-- tags: abi/exception, wall/register-schedule, construct/destructor -->

- Function: 0x155ec70 BSBatchRenderer::ClearAllRenderPasses
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 383/383 bytes (exact size and exact unwind metadata; 3-register cycle remaining)
- Attempts: 5

## What differed
Earlier drafts hit the Rule 13 prologue wall (missing exception-state slot without an EH handler,
382/383 bytes). Changing the pass-index list container from a non-template struct to
`template <class T> struct BSSimpleList` with an inline destructor calling `Clear(nullptr, nullptr)`
broke the Rule 13 wall and reached exact 383/383 bytes with matching unwind metadata and zero EH
handler. Only a pure 3-register cycle among the lock-guard pointer and two `AutoMemContext` locals
remains.

## Spellings tried that did not help
- Non-template `PassIndexList` struct: omitted the prologue exception-state slot (382/383 B).
- Reordering the lock-guard and `AutoMemContext` local declarations: preserved exact 383/383 B and
  unwind metadata, but did not break the 3-register allocation cycle (shared with `0x15613c0` and
  `0x15612a0`).

## Spelling that fixed it
none
