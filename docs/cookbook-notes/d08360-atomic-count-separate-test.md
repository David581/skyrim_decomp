# 0xd08360 GFxResourceWeakLib::UnpinResource

<!-- tags: wall/flag-fold, construct/destructor -->

- Function: 0xd08360 GFxResourceWeakLib::UnpinResource
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: constant-folding
- Best score: 310/358 aligned matching bytes before the fix
- Attempts: 3

## What differed

Everything agreed except the inlined release of a shared count. The target works out the new count and then tests it
against zero; ours compared the old count with one. The registers of the surrounding table removal also changed names.

## Spellings tried that did not help

- `_InterlockedDecrement(&count) == 0` and `_InterlockedExchangeAdd(&count, -1) - 1 == 0`: both fold into a compare with one.
- The same with a named local, an unsigned result, a volatile member, or an inline helper or small wrapper class around
  the intrinsic: all fold the same way.
- `<= 0` on the new count: another branch kind.

## Spelling that fixed it

Declare the count as a standard atomic and decrement it; the new count then stays a value of its own, and the registers
fall into place too.

```cpp
std::atomic<std::int32_t> _refCount;

if (--_refCount == 0) {
    // tell the owner, then delete
}
```

`_refCount.fetch_sub(1) - 1 == 0` and an unsigned atomic gave the same shape in a local probe. Not every release in this
library has it: the merged 0xd07fb0 matches with the plain intrinsic, so choose by what the target shows.
