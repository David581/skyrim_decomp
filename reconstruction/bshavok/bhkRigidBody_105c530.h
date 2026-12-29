// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through BhkWorldObject_1047aa0.h and IOManager.h, community declarations, CrashLogger PDB names, cited public symbols and an FNV sibling).
// Code origin: original reconstruction from the pinned image listing; the instance counters follow bhkConstraint in reconstruction/bshavok/bhkRigidBody.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkEntity_105c530, bhkRigidBody_105c530: EXE_RTTI; the classes are bhkEntity and bhkRigidBody
// sInstanceCount_3337880, sInstanceCount_3337670: GUESS(medium); named as in BhkWorldObject_1047aa0.h
// constraints: GUESS(low); as in bhkRigidBody.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/IOManager.h"
#include "BhkWorldObject_1047aa0.h"

// The merged bhkEntity stands on a world object without a constructor, so this view uses the merged unit of that
// constructor as its base.
class bhkEntity_105c530 : public BhkWorldObject
{
public:
    // Counts the new object.
    bhkEntity_105c530() { ++sInstanceCount_3337880; }
    ~bhkEntity_105c530() override;

    static std::int32_t sInstanceCount_3337880;  // rva: 0x3337880
};

// The merged bhkRigidBody declares its constructor, but its constraint array has none to call.
class bhkRigidBody_105c530 : public bhkEntity_105c530
{
public:
    bhkRigidBody_105c530();  // compared: 0x105c530
    ~bhkRigidBody_105c530() override;

    static std::int32_t sInstanceCount_3337670;  // rva: 0x3337670

    BSTArray constraints;  // 28
};
static_assert(offsetof(bhkRigidBody_105c530, constraints) == 0x28, "the array the constructor builds");
static_assert(sizeof(bhkRigidBody_105c530) == 0x40, "bhkRigidBody size");
