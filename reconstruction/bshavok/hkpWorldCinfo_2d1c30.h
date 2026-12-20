// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Sharedaa2770HolderClear, Sharedaa2770HolderClear::ptr: GUESS(low) STANDIN
// hkpWorldCinfo::unk10, hkpWorldCinfo::unk58, hkpWorldCinfo::unk60, hkpWorldCinfo::unk68, hkpWorldCinfo::unk78, hkpWorldCinfo::unk80: GUESS(low); offsets from the image, purposes unknown
// hkpWorldCinfo: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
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

// Releases its object on destruction, then clears the pointer whether or not it was set.
class Sharedaa2770HolderClear
{
public:
    ~Sharedaa2770HolderClear()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    Sharedaa2770* ptr;  // 00
};

class hkpWorldCinfo : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpWorldCinfo();

    std::uint8_t unk10[0x48];  // 10
    Sharedaa2770HolderClear unk58;  // 58
    Sharedaa2770HolderClear unk60;  // 60
    std::uint8_t unk68[0x10];  // 68
    Sharedaa2770HolderClear unk78;  // 78
    std::uint8_t unk80[0x80];  // 80
};
static_assert(sizeof(hkpWorldCinfo) == 0x100, "the size its deleting destructor passes to the delete");
