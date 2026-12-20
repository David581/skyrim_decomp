# 0x1124000 TextKeyMap::TextKeyMap

<!-- tags: construct/constructor, abi/virtual, wall/register-schedule -->

- Function: 0x1124000 TextKeyMap::TextKeyMap
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 45/52 aligned matching bytes
- Attempts: 5

## What differed

Both bodies are 52 bytes long. The order of member and base initialization still differs
in the generated code. The inferred two-base layout remains tentative.

## Spellings tried that did not help

- Explicitly initializing both bases and using in-class defaults each reached 45/52.
- Making the second subobject a member fell to 27/52. Assignments in the derived body reached 34/52.
- The later compiler recipe returned to 45/52 with the same code as the earlier best.

## Spelling that fixed it

none
