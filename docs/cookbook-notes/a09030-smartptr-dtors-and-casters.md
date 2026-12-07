# 0xa09030 Derived_a09030::scalar_deleting_dtor

<!-- tags: construct/destructor, construct/constructor, abi/exception -->

- Function: 0xa09030 Derived_a09030::scalar_deleting_dtor
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: local candidate pass across helper templates
- Attempts: 2

## What differed
In the guessed stand-in smart-pointer destructors (`~SmartPtr_8()` in `BaseSmartPtrDeletingDtor` and `~PathPtr_8()` in `RefPathDeletingDtor`), writing `if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) delete ptr;` caused MSVC to reload the member pointer and emit an extra null check before the virtual deleting destructor call. In `ScopedMemberCall`, forwarding the `void*` parameter directly through `m.Call(a)` matched the parameter-forwarding shape of the target helper.

## Spellings tried that did not help
- Calling `delete ptr;` directly on the member `ptr` inside `~SmartPtr_8()` (`BaseSmartPtrDeletingDtor`) and `~PathPtr_8()` (`RefPathDeletingDtor`): emitted an extra null check.
- Writing `if (GetType_861130(self) == expected) { ... } return nullptr;` (or with `GetType_89d9c0(self)`) in `TypeCheckedCast`: deferred zeroing the fallback return value.

## Spelling that fixed it
Cache the member pointer in a local (`Ref_8* p = ptr;` in `~SmartPtr_8()`, `PathRef_8* p = ptr;` in `~PathPtr_8()`) before the atomic decrement and `delete p;`, and use a single ternary expression with `GetType_861130` / `GetType_89d9c0` for `TypeCheckedCast`:

```cpp
~SmartPtr_8() noexcept {
    Ref_8* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}
```
