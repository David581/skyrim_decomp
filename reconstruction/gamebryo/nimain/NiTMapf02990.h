// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBasef02990::~NiTMapBasef02990 and NiTMapf02990::~NiTMapf02990, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// NiFreef02990, NiTMapBasef02990, NiTMapf02990, RemoveAll, hashSize, hashTable, count: GUESS(low)
#pragma once
#include <cstdint>

void NiFreef02990(void* ptr);

class NiTMapBasef02990
{
public:
    virtual ~NiTMapBasef02990();
    void RemoveAll();

    std::uint32_t hashSize;   // 08
    void** hashTable;         // 10
    std::uint32_t count;      // 18
};

class NiTMapf02990 : public NiTMapBasef02990
{
public:
    NiTMapf02990();
    ~NiTMapf02990() override;
};

static_assert(sizeof(NiTMapf02990) == 0x20, "NiTMapf02990 size");
