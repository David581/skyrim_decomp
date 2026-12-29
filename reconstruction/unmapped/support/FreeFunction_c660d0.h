// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldCloner_c660d0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; stands for hkDataWorldCloner, whose merged header bshavok/hkDataWorldCloner_cbdc70.h has neither the clone routine nor the release of the map
// hkDataWorld: SYMBOLS(fo4-pdb); as in bshavok/hkDataWorldCloner_cbdc70.h
// Global20bce08, HeapAllocator20bce08: from Global20bce08.h, labelled there
// CopiedMap_c660d0, CopiedMap_c660d0::ClearAndFree, hkDataWorldCloner_c660d0::Clone, CopyDataWorld, dstWorld, srcWorld, copied, unk00, unk08, unk0C, a_allocator, a_dstWorld, a_srcWorld: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Global20bce08.h"

class hkDataWorld;

// The objects copied so far.
class CopiedMap_c660d0
{
public:
    ~CopiedMap_c660d0() { ClearAndFree(Global20bce08::unk); }

    int ClearAndFree(Allocator20bce08& a_allocator);  // callee at 0xc66670

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

// Copies the contents of one data world into another.
class hkDataWorldCloner_c660d0
{
public:
    hkDataWorldCloner_c660d0(hkDataWorld& a_dstWorld, hkDataWorld& a_srcWorld);  // callee at 0xcbdc70

    std::uint32_t Clone();  // callee at 0xcbdca0

    hkDataWorld&     dstWorld;  // 00
    hkDataWorld&     srcWorld;  // 08
    CopiedMap_c660d0 copied;    // 10
};
static_assert(sizeof(hkDataWorldCloner_c660d0) == 0x20, "hkDataWorldCloner_c660d0 size");

std::uint32_t CopyDataWorld(hkDataWorld& a_dstWorld, hkDataWorld& a_srcWorld);  // compared: 0xc660d0
