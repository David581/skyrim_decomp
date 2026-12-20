// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Partaa77d0, Partaa77d0::unk00: GUESS(low) STANDIN
// hkpAction::unk10, hkpAction::unk28, hkpBinaryAction::unk30, hkpBinaryAction::unk38: GUESS(low); offsets from the image, purposes unknown
// hkpAction, hkpBinaryAction: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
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

// A member destroyed out of line; only its first word is declared.
class Partaa77d0
{
public:
    ~Partaa77d0();  // callee at 0xaa77d0

    std::uint64_t unk00;  // 00
};

class hkpAction : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpAction() {}

    std::uint8_t unk10[0x18];  // 10
    Partaa77d0 unk28;  // 28
};

class hkpBinaryAction : public hkpAction
{
public:
    virtual ~hkpBinaryAction();

    Sharedaa2770* unk30;  // 30
    Sharedaa2770* unk38;  // 38
};
static_assert(sizeof(hkpBinaryAction) == 0x40, "the size its deleting destructor passes to the delete");
