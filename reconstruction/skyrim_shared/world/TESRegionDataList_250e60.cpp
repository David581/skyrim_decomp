// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x250e60 TESRegionDataList::TESRegionDataList
// CI hash: 0x250e60 ??0TESRegionDataList@@QEAA@_N@Z
// Adapted bodies: none
#include "TESRegionDataList_250e60.h"

// Constructor: stores the flag argument in unk10 and sets both list head pointers to null.
TESRegionDataList::TESRegionDataList(bool a_flag)
{
    unk10 = a_flag;
    listHeadNext = nullptr;
    listHeadPrev = nullptr;
}
