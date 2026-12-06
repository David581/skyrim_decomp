# 0xae2170 HavokRouterArrayDeallocators::Deleteae2170

<!-- tags: construct/destructor, construct/allocation, wall/inlining -->

- Function: 0xae2170 HavokRouterArrayDeallocators::Deleteae2170
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: instruction-order
- Best score: 185/185 hash matches for the compared functions of this change (157 table-reset and 28 array-member Havok router deallocators)
- Attempts: 12

## What differed
These are Havok class scalar deleting destructors: reset the class table pointer, then free through the
size-tagged memory-router block heap, or the global sized deallocator when flag bit 2 is set. The same C++ as
the merged `RouterTableDeallocators` units gives the shorter 19.16 form; the target duplicates both epilogues
and returns `this` from the incoming register on the no-delete path. That is the Havok compiler, not the source.
For the 28 members that also release an inline `hkArray`-like member, the compiler always placed the class
table store right after its address load, before the "do not deallocate" capacity flag store; the target
stores the flag first.

## Spellings tried that did not help
- The default 19.16 recipe for the plain table-reset form: the right shape, but the end of the function came out in a different order.
- Writing the array release inline in the function body, in all six orders of the pointer clear, capacity flag
  and table stores: the table store always moved up next to its address load.
- Retyping the fields (`char*` data, `unsigned` capacity, `const void*` table) or testing the flag with a mask.
- An explicit call to a member destructor holding the release: not inlined, and with `__forceinline` it added
  an exception state and a frame.

## Spelling that fixed it
Name the Havok compiler with `// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json`, and put the array
release in a plain `inline` member function of a small array struct, called before the table store:

```cpp
struct Array8 {
    void* data; int size; int capacityAndFlags;
    inline void Release() {
        int capacity = capacityAndFlags; size = 0;
        if (capacity >= 0) Allocator.table->bufFree(&Allocator, data, (capacity & 0x3fffffff) * 8);
        data = nullptr; capacityAndFlags = static_cast<int>(0x80000000u);
    }
};
// object->array.Release(); object->table = Table; then the router or global free
```
