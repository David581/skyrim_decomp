// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSocket::unk10, hkSocket::unk20, hkSocket::unk28, hkBsdSocket::unk40, hkSocket::unk38: GUESS(low); offsets from the image, purposes unknown
// hkSocket, hkBsdSocket: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkBsdSocket::Func4_1409DEB90: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkSocket : public hkReferencedObjectInlineView
{
public:
    virtual ~hkSocket() = default;

    hkReferencedObjectInlineView unk10;  // 10
    std::uint8_t unk20[0x8];  // 20
    hkReferencedObjectInlineView unk28;  // 28
    std::uint8_t unk38[0x8];  // 38
};

class hkBsdSocket : public hkSocket
{
public:
    virtual ~hkBsdSocket();
    void Func4_1409DEB90();  // callee at 0xabab30

    std::uint8_t unk40[0x8];  // 40
};
static_assert(sizeof(hkBsdSocket) == 0x48, "the size its deleting destructor passes to the delete");
