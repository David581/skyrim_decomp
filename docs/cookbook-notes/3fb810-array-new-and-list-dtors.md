# 0x3fb810 ArrayNewHelper::Op3fb810

<!-- tags: construct/allocation, construct/destructor, abi/exception -->

- Function: 0x3fb810 ArrayNewHelper::Op3fb810
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: local candidate pass across helper templates
- Attempts: 2

## What differed
Array-allocation wrappers (`new Elem[count]` through a custom heap base) require a class `operator new[]` paired with the global sized `operator delete[]` for constructor-failure cleanup. Similarly, scalar deleting destructors for linked-list nodes preserve their exception frame when the destructor delegates to a non-`noexcept` `RemoveAll` helper rather than looping directly inside the destructor body.

## Spellings tried that did not help
- Looping directly inside the node destructor without delegating to `RemoveAll`: MSVC recognized no throwing call remained and omitted the exception frame.
- Omitting the global sized `operator delete[]` binding: left the constructor-failure array unwind handler unresolved.

## Spelling that fixed it
Define `operator new[](std::size_t)` on the heap base (leaving `operator delete[]` to the global sized operator) for `new Elem[count]`, and delegate the node destructor to `RemoveAll`:

```cpp
Elem_3fb810* ArrayNewHelper::Op3fb810(std::uint32_t count)
{
    return new Elem_3fb810[count];
}
```
