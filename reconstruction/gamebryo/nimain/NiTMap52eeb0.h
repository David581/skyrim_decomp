// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBase52eeb0::~NiTMapBase52eeb0 and NiTMap52eeb0::~NiTMap52eeb0, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// NiFree52eeb0, NiTMapBase52eeb0, NiTMap52eeb0, RemoveAll, hashSize, hashTable, count: GUESS(low)
#pragma once
#include <cstdint>

void NiFree52eeb0(void* ptr);

class NiTMapBase52eeb0
{
public:
    virtual ~NiTMapBase52eeb0();
    void RemoveAll();

    std::uint32_t hashSize;   // 08
    void** hashTable;         // 10
    std::uint32_t count;      // 18
};

class NiTMap52eeb0 : public NiTMapBase52eeb0
{
public:
    NiTMap52eeb0();
    ~NiTMap52eeb0() override;
};

static_assert(sizeof(NiTMap52eeb0) == 0x20, "NiTMap52eeb0 size");
