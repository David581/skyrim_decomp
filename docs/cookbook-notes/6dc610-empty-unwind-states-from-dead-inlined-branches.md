# 0x6dc610 ActorEquipManager::Function6dc610

<!-- tags: abi/exception, wall/inlining -->

- Function: 0x6dc610 ActorEquipManager::Function6dc610
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: all code bytes equal, only the exception data differed
- Attempts: 40

## What differed
Every instruction matched, but the target's unwind map had extra states without an action that no address uses.
They cannot come from the code that is left. They are what remains of a branch the compiler removed after inlining:
a callee was called with constant arguments (null, false, zero or an enum value), and the branch those constants
rule out holds a `new`, a lock guard or a local with a destructor. The state map is built before the branch goes away.

## Spellings tried that did not help
- Writing by hand only the part of the callee that survives: the code matches, the states are missing.
- `noexcept` changes, extra scopes and extra guards in the caller: they add states with an action or in another order.

## Spelling that fixed it
Find the callee. It is often a function of its own in the image and already matched, and the caller frequently has a
second, not inlined call to it. Make its complete body visible as an `inline` function and call it with the constants.
Here that is 0x6dde60 with a null extra data argument. The same step closed four more functions:

- 0x2343b0: the merged `InventoryChanges::FindEntry` with two zero arguments.
- 0x99ee30: the merged 0x99bbf0 with a false flag.
- 0x637d20: the text reader 0x637b30 with a stack buffer, then a string constructor whose branch for a null text cannot run.
- 0x1f6980: a general split function with "allow empty fields" false. Its four empty states are the two edge cases
  and the inner loop for empty fields; the calls in the edge cases must stay calls, or there is one state too many.

A second check for the same symptom: an early exit out of a scope that holds an object with a destructor.
