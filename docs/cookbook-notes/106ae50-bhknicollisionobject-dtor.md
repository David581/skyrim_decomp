# 0x106ae50 BhkNiCollisionObject::~BhkNiCollisionObject

<!-- tags: abi/exception, construct/destructor, wall/control-flow, wall/inlining -->

- Function: 0x106ae50 BhkNiCollisionObject::~BhkNiCollisionObject
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 195/199 aligned bytes before the fix (and 232/236 on 0x106ba20)
- Attempts: 3

## What differed

After naming the decremented reference count in the intrusive release helper (cookbook rule 29), both the complete destructor and its compiler-generated scalar deleting destructor (`0x106ba20`) matched in size and prologue layout, but still failed on the exception-handling IP-to-state boundary for the smart-pointer member destructor. Two null-exit branches from an inlined setter jumped to the member reload instead of threading past the reload straight to the null check, which placed the IP-to-state transition one instruction earlier than in the target.

## Spellings tried that did not help

- Writing the smart-pointer destructor directly against the member field (`if (_ptr) { _ptr->Release(); }`) with early-return or nested-if forms in the inlined setter: the null-exit branches still targeted the member reload.
- Clearing the member pointer inside the smart-pointer destructor: added an extra store and still kept the earlier IP-to-state boundary.

## Spelling that fixed it

Copy the raw pointer member into a local pointer before testing and releasing it in the smart-pointer destructor:

```cpp
~NiPointer()
{
    T* const prev = _ptr;
    if (prev) {
        prev->Release();
    }
}
```

With the local copy, the compiler threads both null-exit branches from the inlined setter past the member reload into the null test, shifting the exception IP-to-state entry to the matching boundary and closing both `0x106ae50` and `0x106ba20`.
