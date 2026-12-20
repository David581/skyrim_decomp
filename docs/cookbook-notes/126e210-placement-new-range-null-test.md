# 0x126e210 Obj126e210::Function126e210

<!-- tags: construct/constructor, construct/loop, construct/allocation -->

- Function: 0x126e210 Obj126e210::Function126e210
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: loop-shape
- Best score: CI hash match on all six members of the family (0x126e210, 0x126e310, 0x126e350, 0x1378be0, 0x13cf8a0, 0x14587f0)
- Attempts: 6

## What differed

A loop over a contiguous `[first, last)` range of fixed-size elements calls the element constructor on each
element. It tests each element pointer for null before the call, and the function has no unwind data. The first
version wrote that test by hand (`if (element)` inside the loop). It matched, but the review rejected it: a pointer
stepping through a contiguous range cannot be null, so the test reads as kept only for the bytes.

## Spellings tried that did not help

- A destroy-in-place helper with the null test inside it: the same test, only moved.
- `new (element) Element();` with the standard placement form from `<new>`: msvc-19.16 does not test the result
  of the standard placement new, so the test disappears.
- A class-scope placement `operator new` alone: the test appears, but the call gains an unwind frame, because the
  global placement `operator delete` is found for the case where the constructor throws.
- The same with a `noexcept` constructor: matched, but our self-review rejected it, because nothing in the target
  shows the constructor cannot throw.

## Spelling that fixed it

The element class declares the allocator set of a class on the game heap: its own `operator new` and
`operator delete`, and the placement form (the reference-counted Havok base in `bshavok/hkbNode.h` declares the
same pair of `operator new` forms).

```cpp
class Element {
public:
    Element();
    static void* operator new(std::size_t a_size);
    static void operator delete(void* a_block);
    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }
};
for (Element* element = first; element != end; ++element) {
    new (element) Element();
}
```

The placement form is non-throwing, so the compiler tests its result before constructing. The class's own
`operator delete` hides the global placement `operator delete`. No placement deallocation function matches, so
nothing is called if the constructor throws, and no unwind frame is emitted.

Related: the same batch's small-buffer "last element" family (0x13a0440, 0x13d06f0, 0x1404420) was rejected for
an array indexed past its bound. The fix models the inline elements as storage directly after the array's
header (`reinterpret_cast<Element*>(this + 1)`), with no declared array.
