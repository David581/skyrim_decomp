# 0x73cd00 MountInteraction::EndInteractionImpl

<!-- tags: method/diagnostic -->

- Function: 0x73cd00 MountInteraction::EndInteractionImpl
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: other
- Best score: 632/632 (aligned_matching_bytes)
- Attempts: 5

## What differed

The body of the Fallout 4 sibling fits, and the code bytes matched early. The exception data did not: the target has two
more unwind states than the draft, one for each graph variable name that is passed as a temporary.

## Spellings tried that did not help

- Plain `BSFixedString` temporaries for the two names: code identical, two unwind states short.
- A small struct holding a `BSFixedString`: the same.

## Spelling that fixed it

Temporaries of the case-sensitive string class, whose constructor tests its text for null:

```cpp
actor->SetGraphVariableBool(BSFixedStringCS(g_name), false);
```

The virtual slot of the override was checked in the image: the function is in slot 0F of the MountInteraction table.
