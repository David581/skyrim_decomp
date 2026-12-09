// Near miss: 11.39% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c66b0 DetectionState::Clear
// Adapted bodies: none
#include "include/7c66b0/DetectionState_7c66b0.h"

void DetectionState::Clear()
{
    const float kNever = kTimeNever17f4248;
    unk18 = kNever;
    unk28 = kNever;
    unk38 = kNever;
    level = -1000;
    hasLOS = 0;
    unk15 = 0;
    unk16 = 0;
    unk1C = g_origin331c458;
    unk2C = g_origin331c458;
    unk3C = g_origin331c458;
}
