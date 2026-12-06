# 0x3ba7f0 ScrapArr_3ba7f0::~ScrapArr_3ba7f0

<!-- tags: construct/destructor, construct/loop, abi/exception -->

- Function: 0x3ba7f0 ScrapArr_3ba7f0::~ScrapArr_3ba7f0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 183/183 hash matches for the compared functions of this change (destructor, container and dispatch templates)
- Attempts: 2

## What differed
For `BSScrapArray<Elem>::~BSScrapArray()`, a standard `for (uint32_t i = 0; i < count; ++i)` loop omits the separate zero-count guard and comes out shorter than the target. For `BSTArray::ChangeCapacity` wrappers (`0xce0ab0`), declaring the derived allocator functor destructor out-of-line causes MSVC to emit an extra normal-path destructor call, whereas inheriting an inline empty `virtual ~IAllocatorFunctor() {}` omits the normal-path call while still emitting the EH cleanup funclet that references the derived functor destructor.

## Spellings tried that did not help
- Using `for (uint32_t i = 0; i < count; ++i) data[i].~Elem();` in `BSScrapArray`: came out shorter than the target.
- Declaring `~DerivedFunctor() override;` out-of-line on the stack allocator functor: emitted an extra normal-path call and made `BSTArrayResize` longer.

## Spelling that fixed it
Use a zero-guarded pointer-advance `do { ... } while (--rem)` loop on a non-`noexcept` `BSTArrayBase` member for `BSScrapArray`, and inherit inline empty `virtual ~IAllocatorFunctor() {}` on `BSTArrayResize`:

```cpp
if (p) {
    if (std::uint32_t n = base.size) {
        std::size_t rem = n;
        do { p->~Elem_3ba7f0(); ++p; } while (--rem);
    }
    alloc.Deallocate();
    base.size = 0u;
}
```
