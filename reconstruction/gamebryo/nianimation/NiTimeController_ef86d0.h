// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_6_f2.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:487 (similar body: NiTimeController::GetCycleType)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_lastCycleType_tls_0x9cc, g_lastHiKeyTime_tls_0x9d0, g_lastLoKeyTime_tls_0x9d4, g_lastTime_tls_0x9d8, g_lastScaledTime_tls_0x9dc: GUESS(low)
// NiTimeController_ef86d0: GUESS(low); the merged NiTimeController with the function that computes the time
// NiTimeController::ComputeScaledTime, NiTimeController::CycleType, kLoop, kReverse, kClamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiTimeController there
// NiTimeController::GetCycleType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of NiTimeController there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiTimeController_ef7cf0.h"

// The last result of the running thread and the values it was computed from.
extern __declspec(thread) std::uint32_t g_lastCycleType_tls_0x9cc;
extern __declspec(thread) float         g_lastHiKeyTime_tls_0x9d0;
extern __declspec(thread) float         g_lastLoKeyTime_tls_0x9d4;
extern __declspec(thread) float         g_lastTime_tls_0x9d8;
extern __declspec(thread) float         g_lastScaledTime_tls_0x9dc;

// Adds the scaled time and the cycle type to the merged NiTimeController.
class NiTimeController_ef86d0 : public NiTimeController
{
public:
    enum CycleType : std::uint32_t
    {
        kLoop = 0,
        kReverse = 1,
        kClamp = 2
    };

    float ComputeScaledTime(float a_time);  // compared: 0xef86d0

    CycleType GetCycleType() const { return static_cast<CycleType>((flags >> 1) & 3); }
};
