// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBaseee9350::~NiTMapBaseee9350 and NiTMapee9350::~NiTMapee9350, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// NiFreeee9350, NiTMapBaseee9350, NiTMapee9350, RemoveAll, hashSize, hashTable, count: GUESS(low)
#pragma once
#include <cstdint>

void NiFreeee9350(void* ptr);

class NiTMapBaseee9350
{
public:
    virtual ~NiTMapBaseee9350();
    void RemoveAll();

    std::uint32_t hashSize;   // 08
    void** hashTable;         // 10
    std::uint32_t count;      // 18
};

class NiTMapee9350 : public NiTMapBaseee9350
{
public:
    NiTMapee9350();
    ~NiTMapee9350() override;
};

static_assert(sizeof(NiTMapee9350) == 0x20, "NiTMapee9350 size");
