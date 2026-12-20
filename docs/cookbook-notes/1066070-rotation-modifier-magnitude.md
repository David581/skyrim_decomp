# 0x1066070 Function1066070

<!-- tags: construct/float, wall/layout -->

- Function: 0x1066070 Function1066070
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 47/47 aligned matching bytes
- Attempts: 2

## What differed

The first draft compared the wrong member and widened the absolute value calculation through double.
The candidate was 62 bytes for a 47-byte target.

## Spellings tried that did not help

The initial pair was velocityTime and rotMod with the precise floating-point recipe.

## Spelling that fixed it

Compare fabsf of the incoming rotMod with fabsf of the stored rotMod. A larger magnitude updates
rotMod and rotModTime together. With the generated controller header, use the
o2-fpfast-root-includes recipe to apply rule 48. Both corrections went into the same local pass, so
their separate effects are unmeasured.
