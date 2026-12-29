# 0x1277f50 OptionalPairAllocator_1277f50::Construct

<!-- tags: abi/exception, construct/constructor -->

- Function: 0x1277f50 OptionalPairAllocator_1277f50::Construct
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 85/85 (aligned_matching_bytes)
- Attempts: 3

## What differed

All 85 code bytes matched as a defaulted copy constructor, but the compare said `funclet code differs at +0x3`: the clean-up
funclet took the address of the finished member from another place of the frame.

## Spellings tried that did not help

- A constructor with an initializer list, or with assignments in its body.
- The copy constructor of a class that derives from the pair, or that has the pair as its only member.
- A function that returns the pair by value.

## Spelling that fixed it

The function is not the copy constructor but the allocator's function that builds the object in place. The constructor is
expanded in it, so its `this` gets a slot of its own, and the funclet reads that slot:

```cpp
Pair* Construct(Pair* a_pair, const Pair& a_other)
{
    return new (a_pair) Pair(a_other);
}
```

Both forms return the address in the same register, so the body cannot tell them apart. When only the funclet differs in a
constructor that nothing else calls directly, try the placement form.
