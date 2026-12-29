// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClass::hasVtable: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryTrackeraa94c0, Slot00, Slot01, Slot02, AddVirtualObject, AddPlainObject, TrackObject_aa94c0, a_owner, a_object, a_class, a_flags, a_tracker, result: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkClass.h"

class MemoryTrackeraa94c0
{
public:
    virtual void Slot00();                                                                                            // 00
    virtual void Slot01();                                                                                            // 01
    virtual void Slot02();                                                                                            // 02
    virtual void AddVirtualObject(const void* a_owner, const void* a_object, int a_flags);                          // 03
    virtual void AddPlainObject(const hkClass* a_class, const void* a_owner, const void* a_object, int a_flags);  // 04
};

// Tells the tracker about an object, by its virtual table when it has one and by its class otherwise.
void TrackObject_aa94c0(const void* a_owner, const void* a_object, const hkClass* a_class, MemoryTrackeraa94c0* a_tracker);  // compared: 0xaa94c0
