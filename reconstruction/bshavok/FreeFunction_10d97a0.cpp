// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, partly through bshavok/FreeFunction_b87570.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10d97a0 IsConstraintOrderedBefore
// CI hash: 0x10d97a0 ?IsConstraintOrderedBefore@@YA?AUhkBool@@PEBVhkpConstraintInstance@@0@Z
// Adapted bodies: none
#include "FreeFunction_10d97a0.h"

// Goes by the number of the master body. Constraints with the same number are ordered by the address of what the world
// keeps for them.
hkBool IsConstraintOrderedBefore(const hkpConstraintInstance* a_left, const hkpConstraintInstance* a_right)
{
    if (GetMasterEntity(a_left)->uid < GetMasterEntity(a_right)->uid) {
        return true;
    }
    if (GetMasterEntity(a_left)->uid == GetMasterEntity(a_right)->uid) {
        return a_left->internal < a_right->internal;
    }
    return false;
}
