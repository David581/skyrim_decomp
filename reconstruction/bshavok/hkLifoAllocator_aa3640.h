// Source exposure: mixed (community headers; sibling-build symbol names; sibling names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkMemoryAllocator::~hkMemoryAllocator: SYMBOLS(tesv-2013-map)
// hkMemoryAllocator: SYMBOLS(tesv-2013-map) STANDIN; only the destructor of the vtable is declared
// hkMemoryAllocator, hkMemoryAllocator::~hkMemoryAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the destructor of the vtable is declared
// hkLifoAllocator, hkLifoAllocator::hkLifoAllocator: SYMBOLS(tesv-2013-map); this emission helper takes no slab size
// hkLifoAllocator: SYMBOLS(tesv-2013-map) STANDIN; members are unnamed storage up to the object size
// hkLifoAllocator::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// operator delete, unk08: GUESS(low)
// p: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); not taken from it
#pragma once

#include <cstdint>

class hkMemoryAllocator
{
public:
    // Defined elsewhere in the image; the scalar deleting destructor of hkLifoAllocator calls it.
    virtual ~hkMemoryAllocator();

    // Releases nothing: the class-level delete leaves the memory to whoever placed the object.
    void operator delete(void* p) {}
};

class hkLifoAllocator : public hkMemoryAllocator
{
public:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    hkLifoAllocator();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");
