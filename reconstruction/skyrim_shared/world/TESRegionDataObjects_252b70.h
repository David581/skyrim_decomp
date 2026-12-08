// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations, sibling symbol-file names and CrashLogger PDB names only
// TESRegionDataObjects: EXE_RTTI
// GetGeneratedObjects, GetObjectList: SYMBOLS(fo4-pdb)
// dataHeader: CRASHLOGGER_PDB(59818@2026.10.24)
// pObjects, bGeneratedObjects: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

class TESRegionObjectList;

class TESRegionDataObjects
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual ~TESRegionDataObjects();

    virtual bool GetGeneratedObjects();
    virtual TESRegionObjectList* GetObjectList();

    std::uint64_t dataHeader;          // 08
    TESRegionObjectList* pObjects;     // 10
    bool bGeneratedObjects;            // 18
};
static_assert(sizeof(TESRegionDataObjects) == 0x20, "TESRegionDataObjects size");
