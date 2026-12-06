# 0xeee9c0 EhContextCreateDerived1::Opeee9c0

<!-- tags: construct/allocation, construct/constructor, abi/exception -->

- Function: 0xeee9c0 EhContextCreateDerived1::Opeee9c0
- Label: GUESS(low) STANDIN; AutoMemContext: SYMBOLS(fo4-pdb)
- Outcome: fixed
- Cause: other
- Best score: 199/199 hash matches for the compared functions of this change (EH MemoryManager::Allocate factory templates)
- Attempts: 2

## What differed
Exception-handling factory, creator and `CreateClone` methods that allocate through `MemoryManager::Allocate` match only when the cleanup for a throwing constructor calls the global sized `operator delete(void*, size_t)`. A class-specific unsized `operator delete(void*)` on the heap base changes that cleanup. Some of these factories also wrap the allocation in an `AutoMemContext` scope guard, whose destructor runs on the normal return and on the exception path.

## Spellings tried that did not help
- Declaring a class-specific `static void operator delete(void*)` on the heap base: the cleanup then called it instead of the global sized delete.
- Declaring `operator new` as `noexcept` or omitting the `this` parameter on non-static factory methods: changed where the temporary `new` pointer was kept and how the exception cleanup was set up.

## Spelling that fixed it
Define only `static void* operator new(std::size_t)` on the heap base (leaving deallocation to global sized `operator delete`), keep non-static member signatures for the factories that take `this`, and wrap TLS context-switching factories in an `AutoMemContext` RAII guard:

```cpp
void* EhContextCreateDerived1::Opeee9c0()
{
    AutoMemContext ctx(0x3eu);
    return new Prod_eee9c0();
}
```
