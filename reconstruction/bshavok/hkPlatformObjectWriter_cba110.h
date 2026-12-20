// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Sharedaa2770Holder, Sharedaa2770Holder::ptr: GUESS(low) STANDIN
// hkObjectWriter, hkPlatformObjectWriter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkPlatformObjectWriter::unk10, hkPlatformObjectWriter::unk18: GUESS(low); offsets from the image, purposes unknown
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

// Releases its object on destruction.
class Sharedaa2770Holder
{
public:
    ~Sharedaa2770Holder()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
    }

    Sharedaa2770* ptr;  // 00
};

class hkObjectWriter : public hkReferencedObjectInlineView
{
public:
    virtual ~hkObjectWriter() = default;
};

class hkPlatformObjectWriter : public hkObjectWriter
{
public:
    virtual ~hkPlatformObjectWriter();

    Sharedaa2770* unk10;  // 10
    Sharedaa2770Holder unk18;  // 18
};
static_assert(sizeof(hkPlatformObjectWriter) == 0x20, "the size its deleting destructor passes to the delete");
