// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESRegionDataList, TESRegionDataList::TESRegionDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// listHeadNext, listHeadPrev, unk10: GUESS(low)
#pragma once

#include <cstddef>

class TESRegionDataList
{
public:
    TESRegionDataList(bool a_flag);

    void* listHeadNext;  // 00
    void* listHeadPrev;  // 08
    bool  unk10;         // 10
};
static_assert(offsetof(TESRegionDataList, unk10) == 0x10, "TESRegionDataList::unk10 offset");
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");
