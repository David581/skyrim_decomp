// Source exposure: mixed (sibling-build symbol names; sibling names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator, hkMemoryAllocator::hkMemoryAllocator, hkMemoryAllocator::~hkMemoryAllocator: SYMBOLS(tesv-2013-map) STANDIN; only the destructor of the vtable is declared
// hkMemoryAllocator::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// operator delete: GUESS(low)
// p: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); not taken from it
#pragma once

class hkMemoryAllocator
{
public:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    hkMemoryAllocator();
    // Defined elsewhere in the image; the scalar deleting destructor calls it.
    virtual ~hkMemoryAllocator();

    // Releases nothing: the class-level delete leaves the memory to whoever placed the object.
    void operator delete(void* p) {}
};
static_assert(sizeof(hkMemoryAllocator) == 8, "hkMemoryAllocator size");
