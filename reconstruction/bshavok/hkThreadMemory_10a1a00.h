// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator, hkThreadMemory: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, hkThreadMemory::unk08: GUESS(low); offsets from the image, purposes unknown
// Adapted bodies: none known. The origin check reports hkThreadMemory::~hkThreadMemory as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00920000_o2_3.cpp:551 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00920000_o2_3.cpp:551 resembles hkThreadMemory::~hkThreadMemory (not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkThreadMemory::Function10e11c0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();  // callee at 0xaaa700
};

class hkThreadMemory : public hkMemoryAllocator
{
public:
    virtual ~hkThreadMemory();
    void Function10e11c0();  // callee at 0x10e11c0

    // Instances are never given back to the heap through this class.
    static void operator delete(void*, std::size_t) {}

    std::uint8_t unk08[0x1b0];  // 08
};
static_assert(sizeof(hkThreadMemory) == 0x1b8, "the size the deleting destructor passes on its other path, to the global delete");
