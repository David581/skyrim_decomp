# 0x94d350 LockpickingMenu::ProcessMessage

<!-- tags: method/diagnostic -->

- Function: 0x94d350 LockpickingMenu::ProcessMessage
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: instruction-order
- Best score: 550/550 (aligned_matching_bytes)
- Attempts: 12

## What differed

A menu's message handler: a switch over the message type with the frame update inlined in one case. The shape came
out right from a plain switch with a result variable and one exit. The last difference was the elapsed-time test: with
the system clock read inside the subtraction, the stored start time was read in another order than in the target.

## Spellings tried that did not help

- The clock call used directly inside the subtraction.
- The default float recipe: the float comparisons keep their unordered branches.

## Spelling that fixed it

Read the clock into a local first, under the fast-float root-includes recipe:

```cpp
const unsigned long now = GetTickCount();
if (static_cast<float>(now - startTime) > delaySeconds * kMillisecondsPerSecond) {
```
