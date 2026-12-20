// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x666870 IntSeenData::IntSeenData
// Adapted bodies: none
#include "IntSeenData_666870.h"

IntSeenData::IntSeenData(std::int8_t a_x, std::int8_t a_y) :
    SeenData(),
    sectionX(a_x),
    sectionY(a_y),
    nextSection(nullptr)
{
}
