# 0x73c1e0 HighActorCuller::~HighActorCuller

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x73c1e0 HighActorCuller::~HighActorCuller
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 317/347 bytes (unwind-info mismatch and callee-saved register shift) before the fix
- Attempts: 3

## What differed
Saving and restoring the thread-local memory context manually around the destructor body caused
MSVC to assign a different callee-saved register for the saved context value and emit mismatched
`.xdata` unwind metadata, even when the destructor body reached exact target size (347/347 bytes).

## Spellings tried that did not help
- Manual local save and restore (`std::uint32_t prev = g_memoryContext; ... g_memoryContext = prev;`):
  shifted callee-saved register allocation and mismatched unwind records.
- Non-`noexcept` RAII guard: introduced an extra EH state and unwind handler not present in the target.

## Spelling that fixed it
Wrap the thread-local context switch in a `noexcept` RAII guard (`AutoMemContext`) so MSVC keeps
the destructor unwind-free and allocates the exact callee-saved register:

```cpp
struct AutoMemContext {
    explicit AutoMemContext(std::uint32_t ctx) noexcept : prev(g_memoryContext) {
        g_memoryContext = ctx;
    }
    ~AutoMemContext() noexcept { g_memoryContext = prev; }
    std::uint32_t prev;
};
```
