# 0x73c350 HighActorCuller::Initialize

<!-- tags: wall/register-schedule, construct/allocation -->

- Function: 0x73c350 HighActorCuller::Initialize
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 590/610 bytes (redundant member reloads on three smart-pointer assignments) before the fix
- Attempts: 3

## What differed
Each smart-pointer assignment (`NiPointer<T>::operator=(T* rhs)`) reloaded `ptr` from memory after
calling `rhs->IncRefCount()`, adding five redundant pointer reloads across the three consecutive
multi-bound allocations (`BSMultiBoundSphere`, `BSMultiBound`, `BSMultiBoundNode`).

## Spellings tried that did not help
- Testing `if (ptr != rhs)` directly and loading `T* old = ptr;` only after `rhs->IncRefCount()`:
  MSVC assumed the atomic increment could alias `ptr` and reloaded `this->ptr` on every assignment.

## Spelling that fixed it
Cache `T* old = ptr;` before the equality test and `rhs->IncRefCount()`, then compare `old != rhs`
and release `old` after storing `rhs`:

```cpp
NiPointer& operator=(T* rhs) {
    T* old = ptr;
    if (old != rhs) {
        if (rhs) rhs->IncRefCount();
        ptr = rhs;
        if (old) old->DecRefCount();
    }
    return *this;
}
```
