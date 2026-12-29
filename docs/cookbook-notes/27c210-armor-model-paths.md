# 0x27c210 TESObjectARMA::Load

<!-- tags: construct/serialization, construct/switch, method/diagnostic -->

- Function: 0x27c210 TESObjectARMA::Load
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 1932/2142 (aligned_matching_bytes)
- Attempts: 4

## What differed

Separate buffers, direct model setters and byte flags together raised alignment from 1726/2142 to 1837/2142. Memberwise legacy defaults and a by-value flag test raised it to 1932/2142. The candidate was four bytes short. Both DNAM short-read checks reach the expected cases. Argument setup and legacy DATA field copies still differ in order. Naming the extra race produced identical code. Check how its value is preserved across array growth before changing the read conditions.

## Spellings tried that did not help

After separating the model paths and spelling out legacy defaults, I tried reading the extra race through a named form ID. That change tied the best run.

## Spelling that fixed it

none
