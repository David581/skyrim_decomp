// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part222980, Part222980::unk00: GUESS(low) STANDIN
// NiNode, BSMasterParticleSystem: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NiNode::unk08, BSMasterParticleSystem::unk128, BSMasterParticleSystem::unk130, BSMasterParticleSystem::unk140, BSMasterParticleSystem::unk158: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// A member destroyed out of line; only its first word is declared.
class Part222980
{
public:
    ~Part222980();  // callee at 0x222980

    std::uint64_t unk00;  // 00
};

class NiNode
{
public:
    virtual ~NiNode();  // callee at 0xee19d0

    std::uint8_t unk08[0x120];  // 08
};

class BSMasterParticleSystem : public NiNode
{
public:
    virtual ~BSMasterParticleSystem();

    Part222980 unk128;  // 128
    std::uint8_t unk130[0x10];  // 130
    BSTArray<void*> unk140;  // 140
    std::uint8_t unk158[0x10];  // 158
};
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "the size the deleting destructor frees");
