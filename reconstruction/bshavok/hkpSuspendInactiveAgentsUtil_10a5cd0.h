// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the base classes follow reconstruction/bshavok/hkpSuspendInactiveAgentsUtil_10a5840.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldDeletionListener_10a5cd0, hkpSuspendInactiveAgentsUtil_10a5cd0: EXE_RTTI; the classes are hkpWorldDeletionListener and hkpSuspendInactiveAgentsUtil
// worldDeletedCallback, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// world, unk28, a_world: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSuspendInactiveAgentsUtil_10a5840.h"

// The merged hkpWorldDeletionListener lacks the callback.
class hkpWorldDeletionListener_10a5cd0
{
public:
    virtual ~hkpWorldDeletionListener_10a5cd0() {}            // 00
    virtual void worldDeletedCallback(hkpWorld* a_world) = 0;  // 01
};

// The merged hkpSuspendInactiveAgentsUtil is built on the listener without the callback, so it cannot override it.
class hkpSuspendInactiveAgentsUtil_10a5cd0 : public hkReferencedObjectInlineView, public hkpIslandActivationListener, public hkpWorldDeletionListener_10a5cd0
{
public:
    void worldDeletedCallback(hkpWorld* a_world) override;  // compared: 0x10a5cd0

    void RemoveReference();  // callee at 0xaa2770

    hkpWorld*     world;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(offsetof(hkpSuspendInactiveAgentsUtil_10a5cd0, world) == 0x20, "the pointer the callback clears");
static_assert(sizeof(hkpSuspendInactiveAgentsUtil_10a5cd0) == 0x30, "the size the deleting destructor passes to the delete");
