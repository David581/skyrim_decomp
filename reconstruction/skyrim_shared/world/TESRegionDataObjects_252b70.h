// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESRegionDataObjects: EXE_RTTI
// GetGeneratedObjects, GetObjectList: SYMBOLS(fo4-pdb)
// dataHeader: CRASHLOGGER_PDB(59818@2026.10.24)
// objectList, generatedObjects: GUESS(low)
#pragma once

#include <cstdint>

class TESRegionObjectList;

class TESRegionDataObjects
{
public:
    virtual ~TESRegionDataObjects();

    virtual bool GetGeneratedObjects();
    virtual TESRegionObjectList* GetObjectList();

    std::uint64_t dataHeader;          // 08
    TESRegionObjectList* objectList;   // 10
    bool generatedObjects;             // 18
    std::uint8_t pad19[0x7];           // 19
};
static_assert(sizeof(TESRegionDataObjects) == 0x20, "TESRegionDataObjects size");
