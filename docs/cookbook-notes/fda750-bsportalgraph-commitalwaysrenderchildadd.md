# 0xfda750 BSPortalGraph::CommitAlwaysRenderChildAdd

<!-- tags: construct/constructor, construct/loop, wall/register-schedule -->

- Function: 0xfda750 BSPortalGraph::CommitAlwaysRenderChildAdd
- Label: CRASHLOGGER_PDB(59818@2026.10.24), COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 276/276 (aligned_matching_bytes)
- Attempts: 4

## What differed

Three small ordering differences separated the draft from a byte match at the exact 276-byte size:

1. Constructing the smart pointer by incrementing the reference count before assigning the stored pointer scheduled the atomic increment ahead of the array slot store in the append path.
2. Comparing `current.ptr == a_child` without a preceding null check on `current.ptr` jumped to the comparison instead of skipping directly to the destructor check when an array slot was null.
3. Indexing `static_cast<T*>(storage)[index]` inline inside placement `new` zero-extended the slot index before loading the array base pointer instead of loading the base pointer first.

## Spellings tried that did not help

- Writing `ChildRef(T* a_ptr)` with the null-checked `AddRef()` before `ptr = a_ptr`.
- Testing `if (current.ptr == a_child)` directly without guarding on `current.ptr != nullptr`.
- Passing `&static_cast<T*>(storage)[index]` directly to placement `new` without a local pointer variable for `storage`.

## Spelling that fixed it

Initialize `ptr` in the member initializer list before incrementing the reference count, guard the comparison with a null check, and bind `storage` to a local typed pointer before placement `new`:

```cpp
explicit ChildRef(T* a_ptr) : ptr(a_ptr) {
    if (ptr != nullptr) ptr->AddRef();
}
// In loop:
if (current.ptr != nullptr && current.ptr == a_child) exists = true;
// In Append:
T* items = static_cast<T*>(storage);
new (&items[index]) T(a_object);
```
