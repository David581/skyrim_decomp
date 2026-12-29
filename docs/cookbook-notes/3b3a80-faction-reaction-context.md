# 0x3b3a80 TESFaction::Load

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x3b3a80 TESFaction::Load
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: operand-order
- Best score: 2317/2327 (aligned_matching_bytes)
- Attempts: 4

## What differed

The function has the expected size. Two accesses in the reaction case form the same thread context address with the inputs in the opposite order. The editor ID case also uses the guard and agrees.

## Spellings tried that did not help

Moving just the guarded reads into a reaction member left the same two differences. A separate editor ID reader and a factory for the reaction tied the best. Sharing the form reference reads across cases made the function shorter. A bounded search of 481 candidates did not improve the starting distance.

## Spelling that fixed it

none
