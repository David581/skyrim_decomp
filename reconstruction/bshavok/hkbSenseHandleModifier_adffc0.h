// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original; follows the loaded-object constructors of merged bshavok/hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSenseHandleModifier_adffc0: EXE_RTTI STANDIN; hkbSenseHandleModifier, whose merged header has neither this constructor nor these members
// hkbSenseHandleModifier_adffc0::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Handle_adffc0: EXE_RTTI STANDIN; hkbHandle, the class of the table that the member at 50 gets; the merged views in the hkbClosestLocalFrameCollector headers have no constructor that sets the count
// frame, rigidBody, character, animationBoneIndex: OBSERVED; the member names in the image's reflection data, as in the merged hkbClosestLocalFrameCollector_b27a20.h
// handle, unk80, unk88, unk90, unk98, unkA0, unkA8, name0, name1, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbModifier.h"

// A handle that is new even when the modifier around it was loaded from a file.
class Handle_adffc0 : public hkReferencedObject
{
public:
    Handle_adffc0() :
        hkReferencedObject(hkFinishLoadedObjectFlag())
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }

    const void*         frame;               // 10
    hkReferencedObject* rigidBody;           // 18
    void*               character;           // 20
    std::int16_t        animationBoneIndex;  // 28
};
static_assert(sizeof(Handle_adffc0) == 0x30, "Handle_adffc0 size");

class hkbSenseHandleModifier_adffc0 : public hkbModifier
{
public:
    // Used on an object that was loaded from a file.
    hkbSenseHandleModifier_adffc0(hkFinishLoadedObjectFlag a_flag);  // compared: 0xadffc0
    ~hkbSenseHandleModifier_adffc0() override;

    Handle_adffc0 handle;  // 50
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    hkStringPtr   name0;   // B0
    hkStringPtr   name1;   // B8
};
static_assert(offsetof(hkbSenseHandleModifier_adffc0, handle) == 0x50, "handle offset");
static_assert(offsetof(hkbSenseHandleModifier_adffc0, name0) == 0xB0, "name0 offset");
static_assert(offsetof(hkbSenseHandleModifier_adffc0, name1) == 0xB8, "name1 offset");
