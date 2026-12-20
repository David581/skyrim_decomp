// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// BGSWaterUpdateI, WaterUpdateArray, WaterUpdateSub, WaterUpdateGroup, field08, group10, field28, field30, field38: GUESS(low) STANDIN
// BGSWaterCollisionManager::BGSWaterUpdateI::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct WaterUpdateSub
{
    WaterUpdateSub();  // external

    std::uint64_t data;  // 00
};

struct WaterUpdateArray
{
    WaterUpdateArray();  // external
    ~WaterUpdateArray();  // external

    std::uint8_t pad00[0x10];  // 00
};

struct WaterUpdateGroup
{
    WaterUpdateArray array;  // 00
    WaterUpdateSub sub;      // 10
};

class BGSWaterUpdateI
{
public:
    BGSWaterUpdateI();  // compared: 0x2f7af0
    virtual ~BGSWaterUpdateI();  // 00

    void RegisterUpdate();  // external

    std::uint32_t field08;     // 08
    std::uint32_t pad0C;       // 0C
    WaterUpdateGroup group10;  // 10
    std::uint64_t field28;     // 28
    std::uint64_t field30;     // 30
    std::uint64_t field38;     // 38
};
static_assert(offsetof(BGSWaterUpdateI, group10) == 0x10, "BGSWaterUpdateI::group10 offset");
static_assert(offsetof(BGSWaterUpdateI, field28) == 0x28, "BGSWaterUpdateI::field28 offset");
static_assert(offsetof(BGSWaterUpdateI, field38) == 0x38, "BGSWaterUpdateI::field38 offset");
