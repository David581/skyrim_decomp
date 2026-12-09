// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkMemorySystem, hkMemorySystem::~hkMemorySystem: SYMBOLS(tesv-2013-map) STANDIN; only the destructor of the vtable is declared
// hkMemorySystem::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemorySystem::hkMemorySystem, operator delete, p: GUESS(low)
#pragma once

class hkMemorySystem
{
public:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    hkMemorySystem();
    // Defined elsewhere in the image; the scalar deleting destructor calls it.
    virtual ~hkMemorySystem();

    // Releases nothing: the class-level delete leaves the memory to whoever placed the object.
    void operator delete(void* p) {}
};
static_assert(sizeof(hkMemorySystem) == 8, "hkMemorySystem size");
