# 0x1540ae0 Function1540ae0

<!-- tags: construct/float, wall/layout -->

- Function: 0x1540ae0 Function1540ae0
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 575/575 (aligned_matching_bytes)
- Attempts: 16

## What differed

The pass blends a color, then selects one of three shaders. The first local pass on comparison six
assigned a copy of the same color type in each branch. Review questioned the need for those copies.
The three merged setters in `bsshader/Rendering_158b0e0.cpp`, `Rendering_158b1b0.cpp` and
`Rendering_158b280.cpp` each take a pointer and upload 16 bytes. This supports a parameter block
for each setter. The C++ types and color interpretation are inferred from the caller.

## Spellings tried that did not help

- Passing the color by value to each setter reached 507/575 aligned bytes.
- Passing temporary blocks by const reference reached 511/575.
- Passing the working color by address reached 182/575. A single shared block reached 151/575.

## Spelling that fixed it

Initialize the selected shader's input block directly from the blended color. Pass its address to
the setter. Each setter takes its own block type, so a lighting block cannot be passed to the
flare setter. For example, the lighting branch uses this declaration and call.

```cpp
const LightingConstants1540ae0 constants{color};
a_pass->lighting->SetLighting(&constants);
```

This version passed on comparison twelve. Comparisons fifteen and sixteen confirmed the result
after the manager and name labels were updated. The count includes repeat checks.
