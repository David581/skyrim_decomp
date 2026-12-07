# 0x9ddd80 SkyrimVM::ProcessEvent (release form sets register order)

<!-- tags: wall/register-schedule, construct/destructor -->

- Function: 0x9ddd80 SkyrimVM::ProcessEvent
- Label: SYMBOLS(tesv-2013-map), COMMUNITY, GUESS(low) as declared in the unit
- Outcome: fixed
- Cause: register-allocation
- Best score: 903/963 before the fix, 963/963 after
- Attempts: about 15 local variants, 3 compares

## What differed

Instructions and control flow were identical; only two callee-saved registers (the event pointer and a found flag)
were swapped. Earlier permuter runs only mutated the function body in the .cpp and never the inline helpers in the
header, where the cause was.

## Spellings tried that did not help

- Declaration order, if/else vs switch, a lambda vs plain code in the body: no change or worse.

## Spelling that fixed it

The callback smart pointer's release in the header. Both forms give the same instructions, but the register
assignment follows the source form:

```cpp
// before: if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) { ... }
if (_InterlockedDecrement(&p->refCount) == 0) {
    p->Destroy();
}
```

When only register colouring differs, sweep equivalent forms of every inline helper the function uses (release and
acquire, null tests, early return vs nested if, by value vs const&), not only the body.
