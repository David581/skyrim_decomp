# 0x5eab40 EhBSTMultiArrayDtor::Host_5eab40::~Host_5eab40

<!-- tags: construct/destructor, construct/allocation, abi/exception -->

- Function: 0x5eab40 EhBSTMultiArrayDtor::Host_5eab40::~Host_5eab40
- Label: GUESS(low) STANDIN; BSTArray and BSTSmallArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); allocator functor interface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: other
- Best score: all 141 compared functions of the eight EH BSTArray and BSTSmallArray units match their CI hashes
- Attempts: 3

## What differed
Array destructors and append wrappers that run with exception handling on needed three spellings that the non-EH helpers do not. For arrays of trivial elements, the cleanup belongs in a small member struct with its own destructor, not in the outer destructor body. Arrays of reference-counted pointers release each element through a real virtual destructor (`delete obj;`), not a hand-made call through a function pointer. Append wrappers pass a polymorphic allocator functor object with an inline empty virtual destructor, built in a tight block scope around the append call.

## Spellings tried that did not help
- For a trivial array, putting the `if (alloc.data)` deallocation directly in the outer destructor body: MSVC then repeated the base and allocator destructor calls on both sides of the test.
- Releasing elements through a function pointer inside a `noexcept` helper: MSVC then added a terminate handler to the exception tables.

## Spelling that fixed it
Wrap trivial array cleanup in a member `EhTrivialArray` destructor, use a real `virtual` destructor with `delete` for reference-counted arrays, and scope the `EhAllocFunctor` subclasses around `AppendSlot`:

```cpp
struct EhTrivialArray {
    EhArrayHeapAlloc alloc;
    EhArrayBase base;
    ~EhTrivialArray() {
        if (alloc.data) { alloc.Deallocate(); base.size = 0u; }
    }
};
```
