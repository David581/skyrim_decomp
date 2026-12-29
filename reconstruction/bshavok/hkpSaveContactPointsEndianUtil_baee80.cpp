// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbaee80 hkpSaveContactPointsEndianUtil::swapEndianType
// CI hash: 0xbaee80 ?swapEndianType@hkpSaveContactPointsEndianUtil@@SAXPEAUTimedNormalEntry@@@Z
// Adapted bodies: none.
#include "hkpSaveContactPointsEndianUtil_baee80.h"

// Changes the byte order of the time and the direction.
void hkpSaveContactPointsEndianUtil::swapEndianType(TimedNormalEntry* a_entry)
{
    SwapEndian(a_entry->time);
    SwapEndian(a_entry->separatingNormal);
}
