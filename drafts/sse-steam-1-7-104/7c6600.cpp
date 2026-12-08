// Near miss: 80.0% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c6600 DetectionState::Set
// Adapted bodies: none
#include "include/7c6600/DetectionState_7c6600.h"

void DetectionState::Set(std::int32_t newLevel, bool seen, bool seenAround, bool flag16, const Point3& aroundPoint, const Point3& detectedPoint)
{
    unk16 = flag16;
    level = newLevel;
    hasLOS = seen;
    unk15 = seenAround;
    if (seenAround) {
        unk18 = g_clock324430c;
        unk1C = aroundPoint;
    }
    if (newLevel > 0) {
        unk28 = g_clock324430c;
        unk2C = detectedPoint;
        unk38 = g_clock324430c;
    } else {
        if (newLevel == 0) {
            unk3C = detectedPoint;
        }
        unk38 = g_clock324430c;
    }
}
