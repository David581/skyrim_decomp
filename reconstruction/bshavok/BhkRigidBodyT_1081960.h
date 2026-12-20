// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_count33377f0, operator delete, BhkRigidBodyT::unk08: GUESS(low); offsets from the image, purposes unknown
// bhkRigidBody, BhkRigidBodyT: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BhkRigidBodyT: EXE_RTTI; the RTTI name is bhkRigidBodyT, capitalised as the file name must be
// BhkRigidBodyT::Function105a760: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

extern std::uint32_t g_count33377f0;

class bhkRigidBody
{
public:
    virtual ~bhkRigidBody();  // callee at 0x1056cf0
};

class BhkRigidBodyT : public bhkRigidBody
{
public:
    virtual ~BhkRigidBodyT();
    void Function105a760();  // callee at 0x105a760

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unk08[0x58];  // 08
};
static_assert(sizeof(BhkRigidBodyT) == 0x60, "the size the deleting destructor passes on its other path, to the global delete");
