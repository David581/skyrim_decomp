// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, partly through bshavok/FreeFunction_b87570.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// IsConstraintOrderedBefore, GetMasterEntity, a_left, a_right, a_constraint, internal: GUESS(low); the function is the comparison that the sort at 0x10d9990 gets
// hkpEntity, uid: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// unk000: GUESS(low)
// hkConstraintInternal, hkpConstraintInstance: from bshavok/FreeFunction_b87570.h; hkBool: from bshavok/hkpWorld_b5a190.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_b87570.h"

// A body of the simulation, seen up to its number.
// Declared again because bshavok/hkpEntity_b4b410.h also brings a hkpConstraintInstance, one without the part used here.
class hkpEntity
{
public:
    std::uint8_t  unk000[0x13C];  // 000
    std::uint32_t uid;            // 13C
};
static_assert(offsetof(hkpEntity, uid) == 0x13C, "hkpEntity::uid offset");

// The one of the two bodies that keeps the constraint.
inline const hkpEntity* GetMasterEntity(const hkpConstraintInstance* a_constraint)
{
    const hkConstraintInternal* const internal = a_constraint->internal;
    return internal->entities[internal->whoIsMaster];
}

// Whether the first constraint belongs before the second one.
hkBool IsConstraintOrderedBefore(const hkpConstraintInstance* a_left, const hkpConstraintInstance* a_right);  // compared: 0x10d97a0
