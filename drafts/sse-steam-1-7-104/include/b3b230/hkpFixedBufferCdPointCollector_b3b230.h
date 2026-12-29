// Source exposure: mixed (the pinned image listing; through bshavok/hkpRootCdPoint_b3b3f0.h, CrashLogger PDB names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FixedBufferCdPointCollector: GUESS(low) STANDIN; only what this function needs is declared
// vtable, earlyOutDistance, unk0C, pointsBase, capacity, numPoints, AddCdPointFixedBufferb3b230, a_point, a_collector: GUESS(low); offsets and sizes are from the listing
// hkpCdPoint, hkpRootCdPoint, Functionb3b3f0: from bshavok/hkpRootCdPoint_b3b3f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkpRootCdPoint_b3b3f0.h"

struct FixedBufferCdPointCollector
{
    void*           vtable;            // 00
    float           earlyOutDistance;  // 08
    std::uint32_t   unk0C;             // 0C
    hkpRootCdPoint* pointsBase;        // 10
    std::int32_t    capacity;          // 18
    std::int32_t    numPoints;         // 1C
};
static_assert(sizeof(FixedBufferCdPointCollector) == 0x20, "FixedBufferCdPointCollector size");

void AddCdPointFixedBufferb3b230(const hkpCdPoint& a_point, FixedBufferCdPointCollector* a_collector);
