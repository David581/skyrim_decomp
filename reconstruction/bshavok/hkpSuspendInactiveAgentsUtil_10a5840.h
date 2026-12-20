// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpIslandActivationListener, hkpWorldDeletionListener, hkpSuspendInactiveAgentsUtil: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkpSuspendInactiveAgentsUtil::unk20, hkpSuspendInactiveAgentsUtil::unk28: GUESS(low); offsets from the image, purposes unknown
// hkpWorld, hkpWorld::sub_140A7ACA0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkpWorld
{
public:
    void sub_140A7ACA0(void*);  // callee at 0xb59560
};

class hkpIslandActivationListener
{
public:
    virtual ~hkpIslandActivationListener() {}
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener() {}
};

class hkpSuspendInactiveAgentsUtil : public hkReferencedObjectInlineView, public hkpIslandActivationListener, public hkpWorldDeletionListener
{
public:
    virtual ~hkpSuspendInactiveAgentsUtil();

    hkpWorld* unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
};
static_assert(sizeof(hkpSuspendInactiveAgentsUtil) == 0x30, "the size its deleting destructor passes to the delete");
