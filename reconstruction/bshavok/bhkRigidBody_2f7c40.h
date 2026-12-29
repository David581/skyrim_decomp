// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through BhkWorldObject_1047aa0.h and IOManager.h, community declarations, CrashLogger PDB names, cited public symbols and an FNV sibling).
// Code origin: original reconstruction from the pinned image listing; the base view comes from reconstruction/bshavok/bhkRigidBody_105c530.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody_2f7c40: EXE_RTTI; the class is bhkRigidBody
// bhkCinfo, Function10572a0, constraints, a_cinfo: GUESS(low); the first two as in bhkRigidBody.h, where the function is Unk_2E
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody_105c530.h"

// The settings record a body is built from.
struct bhkCinfo;

// The merged bhkRigidBody lacks the constructor that takes a settings record.
class bhkRigidBody_2f7c40 : public bhkEntity_105c530
{
public:
    explicit bhkRigidBody_2f7c40(bhkCinfo* a_cinfo);  // compared: 0x2f7c40
    ~bhkRigidBody_2f7c40() override;

    void Function10572a0(bhkCinfo* a_cinfo);  // callee at 0x10572a0, builds the Havok body from a record

    BSTArray constraints;  // 28
};
static_assert(offsetof(bhkRigidBody_2f7c40, constraints) == 0x28, "the array the constructor builds");
static_assert(sizeof(bhkRigidBody_2f7c40) == 0x40, "bhkRigidBody size");
