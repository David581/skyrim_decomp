# 0x106ae50 BhkNiCollisionObject::~BhkNiCollisionObject

<!-- tags: abi/exception, construct/destructor, wall/control-flow, wall/inlining -->

- Function: 0x106ae50 BhkNiCollisionObject::~BhkNiCollisionObject
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 195/199 aligned bytes before the fix (and 232/236 on 0x106ba20)
- Attempts: 3

## What differed

After naming the decremented reference count in the intrusive release helper (matching cookbook rule 29), both the complete destructor (`0x106ae50`) and its compiler-generated scalar deleting destructor (`0x106ba20`) passed unwind checks and reached full byte length, but the comparator still reported `eh-reference-mismatch` on `FuncInfo.ip_to_state_map[1].ip` alongside two differing short branch displacements. In the candidate, testing the smart pointer's member field directly in `~NiPointer()` prevented MSVC from hoisting the member reload out of the merged member-destructor entry block, which placed the candidate's IP-to-state transition earlier than expected.

## Spellings tried that did not help

- Writing `if (_ptr) { _ptr->Release(); }` directly inside `~NiPointer()`, paired with either early-return or nested-if control flow in the inlined setter (`SetBody(nullptr)`): the candidate still emitted the reload at the merged destructor entry and kept the same `eh-reference-mismatch`.
- Clearing `_ptr = nullptr;` inside `~NiPointer()`: grew the candidate function size and did not resolve the exception-table boundary mismatch.

## Spelling that fixed it

Copy the raw pointer member into a local pointer before testing and releasing it in `~NiPointer()`:

```cpp
~NiPointer()
{
    T* const prev = _ptr;
    if (prev) {
        prev->Release();
    }
}
```

With the local pointer copy, MSVC narrows the merged member-destructor block in the candidate so its exception IP-to-state boundary shifts into alignment, closing both `0x106ae50` and `0x106ba20` (`all-checks-passed`).
