# 0x168b30 ExtraDataList::AddActivateRefChild

<!-- tags: method/binding, construct/destructor, abi/exception -->

- Function: 0x168b30 ExtraDataList::AddActivateRefChild
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: other
- Best score: 798/1061 (aligned_matching_bytes)
- Attempts: 3

## What differed

The shared list version reached 433/1061. Keeping the list destructor out of line and exposing the mutable lookup recovered 798/1061. The guard, allocation context and temporary still occupy different frame locations. Both handle forms had the same alignment. Check the three list destruction calls independently of sized delete before trusting positional bindings. The size mismatch prevents a conclusion about unwind equivalence.

## Spellings tried that did not help

Restored the earlier list cleanup and a mutable handle lookup together. Passing the handle by output parameter then tied the returned handle.

## Spelling that fixed it

none
