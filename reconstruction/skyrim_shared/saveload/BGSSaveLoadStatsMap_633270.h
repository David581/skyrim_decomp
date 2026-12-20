// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadStatsMap::BGSSaveLoadStatsMap: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAllocBytes, SaveLoadStatsMapBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" void* NiAllocBytes(std::uint32_t a_size);  // external: 0x140EAC790

class SaveLoadStatsMapBase
{
public:
    explicit SaveLoadStatsMapBase(std::uint32_t a_hashSize) :
        hashSize(a_hashSize),
        count(0)
    {
        const std::size_t bytes = static_cast<std::size_t>(hashSize) * sizeof(void*);
        table = static_cast<void**>(NiAllocBytes(static_cast<std::uint32_t>(bytes)));
        std::memset(table, 0, static_cast<std::size_t>(hashSize) * sizeof(void*));
    }

    virtual ~SaveLoadStatsMapBase() = default;

    std::uint32_t hashSize;  // +0x08
    std::uint32_t pad0C;     // +0x0C
    void** table;            // +0x10
    std::uint32_t count;     // +0x18
    std::uint32_t pad1C;     // +0x1C
};
static_assert(sizeof(SaveLoadStatsMapBase) == 0x20, "layout");

struct StatsTail
{
    StatsTail() :
        field20(nullptr),
        field28(nullptr),
        field30(nullptr)
    {}

    void* field20;          // +0x00
    void* field28;          // +0x08
    void* field30;          // +0x10
};

class BGSSaveLoadStatsMap : public SaveLoadStatsMapBase
{
public:
    explicit BGSSaveLoadStatsMap(std::uint32_t a_value);  // compared: 0x633270

    StatsTail tail;         // +0x20
    std::uint32_t field38;  // +0x38
};
static_assert(offsetof(BGSSaveLoadStatsMap, tail) == 0x20, "layout");
static_assert(offsetof(BGSSaveLoadStatsMap, field38) == 0x38, "layout");
