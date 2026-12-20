// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor below, which is treated as adapted; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorResource::unk10, CombatBehaviorResource::unk18, CombatBehaviorResource::unk20, CombatBehaviorResource::unk28, CombatBehaviorResource::unk40: GUESS(low); offsets from the image, purposes unknown
// CombatBehaviorResource: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatBehaviorController, CombatBehaviorController::RemoveResource: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: NiRefObject::~NiRefObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11, MIT. The same NiRefObject::~NiRefObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/N/NiRefObject.cpp:11 (GPL-3.0). No code was adapted from the fork.
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

class CombatBehaviorController
{
public:
    void RemoveResource(void*);  // callee at 0x86e4b0
};

// The destructor is inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class CombatBehaviorResource : public NiRefObject
{
public:
    virtual ~CombatBehaviorResource();

    CombatBehaviorController* unk10;  // 10
    BSFixedString unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
    BSTArray<void*> unk28;  // 28
    BSTArray<void*> unk40;  // 40
};
static_assert(sizeof(CombatBehaviorResource) == 0x58, "the size its deleting destructor passes to the delete");
