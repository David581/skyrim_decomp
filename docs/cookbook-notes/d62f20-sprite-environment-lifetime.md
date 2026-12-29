# 0xd62f20 GFxSprite::InvokeInSprite

<!-- tags: construct/destructor, wall/control-flow -->

- Function: 0xd62f20 GFxSprite::InvokeInSprite
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 50/142 (aligned_matching_bytes)
- Attempts: 1

## What differed

The interface conversion retained its null case, but the final release lost its guard. The two checks need separate attention even though the same sprite supplies the environment and the counted reference.

## Spellings tried that did not help

Hold the scripted character base, convert the held pointer to the script interface, and obtain the stack position from the sprite's typed value stack.

## Spelling that fixed it

none
