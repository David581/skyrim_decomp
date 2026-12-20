// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Sharedaa2770HolderReset, Sharedaa2770HolderReset::ptr, Partaa77d0, Partaa77d0::unk00: GUESS(low) STANDIN
// hkpAction::unk10, hkpAction::unk28, hkpUnaryAction::unk30: GUESS(low); offsets from the image, purposes unknown
// hkpAction, hkpUnaryAction: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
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

// Releases its object on destruction and clears the pointer if it was set.
class Sharedaa2770HolderReset
{
public:
    ~Sharedaa2770HolderReset()
    {
        if (ptr) {
            ptr->RemoveReference();
            ptr = nullptr;
        }
    }

    Sharedaa2770* ptr;  // 00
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

class hkpUnaryAction : public hkpAction
{
public:
    virtual ~hkpUnaryAction();

    Sharedaa2770HolderReset unk30;  // 30
};
static_assert(sizeof(hkpUnaryAction) == 0x38, "the size its deleting destructor passes to the delete");
