# 0x12f9b60 std::_Tree<>::~_Tree

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x12f9b60 std::_Tree<>::~_Tree with a custom allocator
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 58/58 bytes with eh-data-mismatch before the fix
- Attempts: 9

## What differed

A small destructor calls a clear function and then frees the head of the tree through two global function pointers. All code
bytes agreed with a hand-written class, but the exception data of the target has two states, both without a parent, and
only the second has an action. The hand-written class had no state, or one.

## Spellings tried that did not help

- A plain class with the two calls written in its destructor.
- The head in a member or a base class with a destructor of its own.
- A `noexcept` inline helper for the free call, or for both calls.
- `std::set<int>` as a member of the class: the clear function was expanded in place.

## Spelling that fixed it

Use the real standard template with the allocator, declare its `clear` as an `extern template`, and instantiate the destructor:

```cpp
using NumberTree = std::_Tree<std::_Tmap_traits<int, int, std::less<int>, HookAllocator<std::pair<const int, int>>, false>>;
extern template void NumberTree::clear() noexcept;
template NumberTree::~_Tree() noexcept;
```

When a destructor looks hand-written but its exception data does not agree, check whether the function it calls is already
merged as a member of a standard container.
