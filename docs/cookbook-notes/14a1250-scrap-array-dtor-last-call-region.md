# 0x14a1250 ScrapArray<void*, BSScrapArrayAllocator>::~ScrapArray

<!-- tags: wall/control-flow, abi/exception, construct/destructor -->

- Function: 0x14a1250 ScrapArray<void*, BSScrapArrayAllocator>::~ScrapArray
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 48/59 bytes; candidate 65 bytes
- Attempts: 3 (on top of the earlier note for this address)

## What differed
Same wall as the earlier note and the sibling routine 0x1198e0. The prologue, the null test, the call that frees the buffer, the nop after it
and the zero store through the base-subobject address all match. The target ends with one shared tail: a plain call to the empty base destructor
followed by a nop and one epilogue. The draft tail-jumps to that destructor from two places, six bytes longer. A call that is not a tail jump
means an exception region is still open at the last call, yet the unwind data has no handler and no funclet.

## Spellings tried that did not help
- A class template instance (explicitly instantiated) instead of a plain class: byte-identical to the plain class.
- An empty inline destructor on the allocator: the compiler drops it, nothing changes.
- `noexcept(false)` on the array destructor: the prologue changes (home-slot store of `this`), 55 bytes and a lower score (35/59).

## Spelling that fixed it
none. Next idea: find what keeps a region alive across the last call with no emitted funclet (rule 13 and rule 72 describe the same family).
