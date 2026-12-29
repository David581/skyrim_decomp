# 0x2545e0 TESRegionGrassObjectList::~TESRegionGrassObjectList

<!-- tags: abi/exception, construct/destructor, wall/inlining -->

- Function: 0x2545e0 TESRegionGrassObjectList::~TESRegionGrassObjectList, with its twin 0x258740
- Label: EXE_RTTI
- Outcome: fixed
- Cause: inlining
- Best score: 194/194 (aligned_matching_bytes)
- Attempts: 3

## What differed

All 194 code bytes matched, but `FuncInfo.n_ip_map` was 1 in the candidate and 0 in the target. The target has the frame of a
`noexcept` function without one state change in it. So the compiler first believed that something in the body can throw, and
removed that call later.

## Spellings tried that did not help

- An item class whose destructor is `noexcept(false)`: the code matches, but the call of the destructor stays in the table.
- Items and list with ordinary destructors: there is no exception data at all, and the function is shorter.
- The body of the list's destructor visible in the unit, without a callback in it: no exception data either.

## Spelling that fixed it

The merged `bscore/BSSimpleList.h` has the inline helper: its `RemoveHead`, like its `RemoveAll`, takes an optional callback. The
call through the pointer can throw; with the default null callback it disappears after inlining, and the frame stays:

```cpp
void RemoveHead(void (*a_delete)(BSSimpleList*, void*) = nullptr, void* a_data = nullptr)
{
    // ...
    if (a_delete) {
        a_delete(next, a_data);
    } else {
        delete next;
    }
}
// in the destructor of a class that derives from the list
RemoveHead();
```

This is the cause that the note for 0x346700 found, in another function of the list. The merged `bscore/StaticHashMap_3253b0.h`
uses it for hash maps, together with a `noexcept` callee. So when `n_ip_map` is 0 in the target, look first for an inline helper
that can take a callback.
