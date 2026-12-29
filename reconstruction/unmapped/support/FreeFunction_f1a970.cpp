// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf1a970 Functionf1a970
// CI hash: 0xf1a970 ?Functionf1a970@@YAII@Z
// Adapted bodies: none
#include "FreeFunction_f1a970.h"

// Returns, under the lock of the table, how many places of one array are taken up to its first free one.
std::uint32_t Functionf1a970(std::uint32_t a_index)
{
    EnterCriticalSection(&g_arrayTable331dbe8->criticalSection);
    const std::uint32_t used = g_arrayTable331dbe8->arrays[a_index]._freeIdx;
    LeaveCriticalSection(&g_arrayTable331dbe8->criticalSection);
    return used;
}
