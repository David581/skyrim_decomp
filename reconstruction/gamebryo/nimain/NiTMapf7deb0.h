// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBasef7deb0::~NiTMapBasef7deb0 and NiTMapf7deb0::~NiTMapf7deb0, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// NiFreef7deb0, NiTMapBasef7deb0, NiTMapf7deb0, RemoveAll, hashSize, hashTable, count: GUESS(low)
#pragma once
#include <cstdint>

void NiFreef7deb0(void* ptr);

class NiTMapBasef7deb0
{
public:
    virtual ~NiTMapBasef7deb0();
    void RemoveAll();

    std::uint32_t hashSize;   // 08
    void** hashTable;         // 10
    std::uint32_t count;      // 18
};

class NiTMapf7deb0 : public NiTMapBasef7deb0
{
public:
    NiTMapf7deb0();
    ~NiTMapf7deb0() override;
};

static_assert(sizeof(NiTMapf7deb0) == 0x20, "NiTMapf7deb0 size");
