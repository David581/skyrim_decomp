# 0x1511980 ShadowSceneNode::ResetScene

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1511980 ShadowSceneNode::ResetScene
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1002/1351 aligned bytes, size 1352/1351
- Attempts: 14

## What differed
The earlier note (996 aligned) blamed the way the inlined array helpers address their size field. Two source moves changed the picture. First, the find-and-remove
helper has to follow the out-of-line sibling spelling exactly: read the size into a local, `found = 0xffffffff`, a `for (i < size && found == 0xffffffff)` loop with a
plain `if (data[i] == key) found = i;`, then `if (size == 1) { if (data) size = 0; } else { move(&size, data, found, found + 1, size - found - 1, 8); --size; }`.
With that body the function is the target size and the whole prologue plus the six array clears match byte for byte (the zero constant lands in the same callee-saved
register). Second, keeping the arrays that are searched as plain fields of a small owner struct (buffer, capacity, size) instead of a `BSTArray` base-class member changed
which constants the compiler hoists out of the room loop. What still differs: the target forms the address of the size field only on the cold path (just before the move
call) and keeps the minus-one constant in a callee-saved register for the whole room loop; the draft hoists the address and rematerialises minus one in a volatile
register, so the room, counter and constant registers are permuted from there on.

## Update
The hoisted address is the base-class subobject of the removed-from array (the size field address), formed once before the size read and kept in a callee-saved register, which also costs the minus-one constant its register. Hand-expanding the removal at the call site with direct field reads, taking the size address in a local inside the else branch, and a free function over the array reference all gave the same bytes or worse (1414). In ProcessQueuedLights the same hoist vanished when the walk read the array fields directly instead of through inline member functions; there the array is a member of the scene, here it hangs off a loop-varying element pointer, which may be why the same lever does not move this one.

## Spellings tried that did not help
- Removal as a member of the array base class (the move helper called on the base subobject of the derived array): no hoisting at all, 1381 bytes.
- Signed index with the cmov written as `found = cond ? i : -1` inside a guard: the compiler folds the known guard into a conditional move on the old value, worse.
- The three fields as references passed to a free template function: 1462 bytes.
- A positive-guard signed count with an unsigned inner loop on the portal side: 1335 bytes, the loop counter disappears.
- A member function on the owner struct instead of on a field struct: identical bytes to the field struct form.

## Spelling that fixed it
none.
