// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackageData, SandBoxActorPackageData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SandBoxActorPackageData::unk08, SandBoxActorPackageData::unk28, SandBoxActorPackageData::unk40: GUESS(low); offsets from the image, purposes unknown
// SandBoxActorPackageData::Function7bfc40: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};

class SandBoxActorPackageData : public ActorPackageData
{
public:
    virtual ~SandBoxActorPackageData();
    void Function7bfc40();  // callee at 0x7bfc40

    std::uint8_t unk08[0x20];  // 08
    BSTArray<void*> unk28;  // 28
    std::uint8_t unk40[0x38];  // 40
};
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "the size the deleting destructor frees");
