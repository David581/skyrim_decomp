# 0x8fd590 ThirdPersonState::Update

<!-- tags: wall/register-schedule, abi/calling-convention -->

- Function: 0x8fd590 ThirdPersonState::Update
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: register-allocation
- Best score: 727/727 with references and unwind verified
- Attempts: 9 counted comparisons through the first pass

## What differed

With the evidenced fast-float recipe, the failing candidate had the target size. The owning node pointer and scene-update context occupied each other's argument home slots, affecting node acquisition and reference release.

## Spellings tried that did not help

- Declaring or initializing the update context before node acquisition kept the slots reversed or added an aggregate copy.
- Moving the owning node pointer into an earlier scope changed the exception cleanup range without correcting the slot assignment.
- Testing the previous reference count directly in the last-reference branch kept the slots reversed.

## Spelling that fixed it

Name the result of the interlocked decrement, then test whether the remaining reference count is zero. This applies Cookbook rule 29, independently confirmed on the camera transition translation accessor in the same round. The unchanged pinned comparator passes all checks for this spelling. The node stays in its original lifetime scope.
