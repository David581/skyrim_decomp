// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor below, which is treated as adapted; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshObstacleData::unk10, BSNavmeshObstacleData::unk18, BSNavmeshObstacleData::unk20, BSNavmeshObstacleData::unkA0, BSNavmeshObstacleData::unkB8: GUESS(low); offsets from the image, purposes unknown
// BSNavmeshObstacleData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Adapted bodies: NiRefObject::~NiRefObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11, MIT. The same NiRefObject::~NiRefObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/N/NiRefObject.cpp:11 (GPL-3.0). No code was adapted from the fork.
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

// The destructor is inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class BSNavmeshObstacleData : public NiRefObject
{
public:
    virtual ~BSNavmeshObstacleData();

    std::uint8_t unk10[0x8];  // 10
    NiPointer<NiRefObject> unk18;  // 18
    std::uint8_t unk20[0x80];  // 20
    BSTArray<void*> unkA0;  // A0
    NiPointer<NiRefObject> unkB8;  // B8
};
static_assert(sizeof(BSNavmeshObstacleData) == 0xc0, "the size its deleting destructor passes to the delete");
