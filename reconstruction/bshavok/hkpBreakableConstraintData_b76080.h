// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData, hkpBreakableConstraintData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkpBreakableConstraintData::unk18, hkpBreakableConstraintData::unk30, hkpBreakableConstraintData::unk38, hkpConstraintData::unk10: GUESS(low); offsets from the image, purposes unknown
// Sharedaa2770: GUESS(low) STANDIN
// Sharedaa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// An object its holder releases.
class Sharedaa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkpConstraintData : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpConstraintData() = default;

    std::uint8_t unk10[0x8];  // 10
};

class hkpBreakableConstraintData : public hkpConstraintData
{
public:
    virtual ~hkpBreakableConstraintData();

    std::uint8_t unk18[0x18];  // 18
    Sharedaa2770* unk30;  // 30
    std::uint8_t unk38[0x10];  // 38
};
static_assert(sizeof(hkpBreakableConstraintData) == 0x48, "the size its deleting destructor passes to the delete");
