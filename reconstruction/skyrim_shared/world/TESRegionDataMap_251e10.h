// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegionDataMap: EXE_RTTI
// TESFile::GetTESChunkID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionDataMap::Function251e10, TESRegionDataMap::unk08, TESRegionDataMap::mapData, RegionMapData, RegionMapData::Function20d450, kMapChunkId, unk*: GUESS(low)
#pragma once

#include <cstdint>

class TESFile
{
public:
    std::uint32_t GetTESChunkID();
};

class RegionMapData
{
public:
    void Function20d450(TESFile* a_file);

    std::uint8_t unk00[0x10];
};

class TESRegionDataMap
{
public:
    virtual ~TESRegionDataMap();

    // Loads the map data when the current chunk of a_file is the map chunk.
    bool Function251e10(TESFile* a_file);

    // 08
    std::uint8_t unk08[8];
    // 10
    RegionMapData mapData;
};
