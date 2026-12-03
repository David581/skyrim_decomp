// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x66dda0 HoursPassedToMiscStatHandler::vfunc_1
// CI hash: 0x66dda0 ?vfunc_1@HoursPassedToMiscStatHandler@@UEAAPEAUIMemoryHeap@@PEB_N@Z
// Adapted bodies: none
#include "HoursPassedToMiscStatHandler_66dda0.h"

// Passes the address of one of two globals to UpdateHoursPassedStat with a zero value:
// the second global when the byte a_flag points to is zero, the first otherwise. Returns null.
IMemoryHeap* HoursPassedToMiscStatHandler::vfunc_1(const bool* a_flag)
{
    UpdateHoursPassedStat(*a_flag == false ? &g_hoursPassedStatB : &g_hoursPassedStatA, 0);
    return nullptr;
}
