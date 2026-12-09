// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x250e60 TESRegionDataList::TESRegionDataList
// CI hash: 0x250e60 ??0TESRegionDataList@@QEAA@_N@Z
// Adapted bodies: none
#include "TESRegionDataList_250e60.h"

// Keeps the flag and starts with an empty list.
TESRegionDataList::TESRegionDataList(bool a_flag)
{
    unk10 = a_flag;
    listHeadNext = nullptr;
    listHeadPrev = nullptr;
}
