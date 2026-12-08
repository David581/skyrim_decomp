// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b5d30 hkBallAndSocketConstraintCinfo::CreateConstraintData
// Adapted bodies: none known. The origin check reports hkReferencedObject::operator new as similar to momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "hkBallAndSocketConstraintCinfo_10b5d30.h"

std::uint32_t hkBallAndSocketConstraintCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new hkpBallAndSocketConstraintData;
    }
    return sizeof(hkpBallAndSocketConstraintData);
}
