// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBasefed000::~NiTMapBasefed000 and NiTMapfed000::~NiTMapfed000, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// NiFreefed000, NiTMapBasefed000, NiTMapfed000, RemoveAll, hashSize, hashTable, count: GUESS(low)
#pragma once
#include <cstdint>

void NiFreefed000(void* ptr);

class NiTMapBasefed000
{
public:
    virtual ~NiTMapBasefed000();
    void RemoveAll();

    std::uint32_t hashSize;   // 08
    void** hashTable;         // 10
    std::uint32_t count;      // 18
};

class NiTMapfed000 : public NiTMapBasefed000
{
public:
    NiTMapfed000();
    ~NiTMapfed000() override;
};

static_assert(sizeof(NiTMapfed000) == 0x20, "NiTMapfed000 size");
