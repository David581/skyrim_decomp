// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBaseee9270::~NiTMapBaseee9270 and NiTMapee9270::~NiTMapee9270, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// NiFreeee9270, NiTMapBaseee9270, NiTMapee9270, RemoveAll, hashSize, hashTable, count: GUESS(low)
#pragma once
#include <cstdint>

void NiFreeee9270(void* ptr);

class NiTMapBaseee9270
{
public:
    virtual ~NiTMapBaseee9270();
    void RemoveAll();

    std::uint32_t hashSize;   // 08
    void** hashTable;         // 10
    std::uint32_t count;      // 18
};

class NiTMapee9270 : public NiTMapBaseee9270
{
public:
    NiTMapee9270();
    ~NiTMapee9270() override;
};

static_assert(sizeof(NiTMapee9270) == 0x20, "NiTMapee9270 size");
