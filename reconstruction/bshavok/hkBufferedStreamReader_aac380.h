// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partaac680, Partaac680::unk00, Sharedaa2770: GUESS(low) STANDIN
// hkStreamReader, hkBufferedStreamReader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkBufferedStreamReader::unk10, hkBufferedStreamReader::unk18, hkBufferedStreamReader::unk20: GUESS(low); offsets from the image, purposes unknown
// Sharedaa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// A member destroyed out of line; only its first word is declared.
class Partaac680
{
public:
    ~Partaac680();  // callee at 0xaac680

    std::uint64_t unk00;  // 00
};

// An object its holder releases.
class Sharedaa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkStreamReader : public hkReferencedObjectInlineView
{
public:
    virtual ~hkStreamReader() = default;
};

class hkBufferedStreamReader : public hkStreamReader
{
public:
    virtual ~hkBufferedStreamReader();

    Sharedaa2770* unk10;  // 10
    Partaac680 unk18;  // 18
    std::uint8_t unk20[0x18];  // 20
};
static_assert(sizeof(hkBufferedStreamReader) == 0x38, "the size its deleting destructor passes to the delete");
