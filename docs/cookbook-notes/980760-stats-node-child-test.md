# 0x980760 StatsNode::sub_1408C8ED0

<!-- tags: wall/control-flow, method/diagnostic -->

- Function: 0x980760 StatsNode::sub_1408C8ED0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 88/102 (aligned_matching_bytes)
- Attempts: 4

## What differed

In this draft the node caches success once the node and every non-null child pass the check. A failed child test returns the cached flag. The compiler tests the count on entry and again on the back edge instead of sharing the test at the loop head.

The prepared task reproduced 88/102. Standalone draft replay scored 78/102 with the same compiled code digest. The standalone comparison left two references unresolved and the prepared task left none. The draft now uses the shared animation graph holder and its const graph check. The prepared score stayed the same after this correction.

## Spellings tried that did not help

A completion branch inside the loop gave 88/102. Combining the count and child checks gave 77/102. Returning early for a blocked child lost two of the separate return paths. Optimizing the first form for size shortened it too far.

## Spelling that fixed it

none
