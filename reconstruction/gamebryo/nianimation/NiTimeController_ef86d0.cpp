// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xef86d0 NiTimeController::ComputeScaledTime
// CI hash: 0xef86d0 ?ComputeScaledTime@NiTimeController_ef86d0@@QEAAMM@Z
// Adapted bodies: NiTimeController::ComputeScaledTime, from momusdigital/f4_decomp
// src/f4staging/f4blk_141ba0000_6_f2.cpp, revision ac7151ed, CC0-1.0.
#include "NiTimeController_ef86d0.h"

#include <cfloat>
#include <cmath>

// Advances the weighted time and maps it into the key range by the cycle type; repeats the last result for equal input.
float NiTimeController_ef86d0::ComputeScaledTime(float a_time)
{
    if (startTime == -FLT_MAX) {
        startTime = a_time;
    }

    float delta;
    if (lastTime == -FLT_MAX) {
        weightedLastTime = 0.0f;
        delta = (flags & 1) ? 0.0f : a_time;
    } else {
        delta = a_time - lastTime;
    }
    lastTime = a_time;
    weightedLastTime += delta * frequency;

    float time = weightedLastTime + phase;
    const CycleType cycle = GetCycleType();
    const std::uint16_t timeFlags = flags;
    if (hiKeyTime == g_lastHiKeyTime_tls_0x9d0 && g_lastLoKeyTime_tls_0x9d4 == loKeyTime &&
        time == g_lastTime_tls_0x9d8 && g_lastCycleType_tls_0x9cc == cycle) {
        return g_lastScaledTime_tls_0x9dc;
    }

    const float high = hiKeyTime;
    g_lastCycleType_tls_0x9cc = cycle;
    const float low = loKeyTime;
    g_lastLoKeyTime_tls_0x9d4 = low;
    g_lastHiKeyTime_tls_0x9d0 = high;
    g_lastTime_tls_0x9d8 = time;

    if (high != -FLT_MAX && low != FLT_MAX) {
        switch (cycle) {
        case kLoop: {
            const float duration = high - low;
            if (duration != 0.0f) {
                time = low + fmodf(time - low, duration);
                if (time < low) {
                    time += duration;
                }
            } else {
                time = low;
            }
            break;
        }
        case kReverse: {
            const float duration = high - low;
            if (duration != 0.0f) {
                delta = 2.0f * duration;
                float offset = fmodf(time, delta);
                if (offset < 0.0f) {
                    offset += delta;
                }
                if (offset > duration) {
                    delta -= offset;
                } else {
                    delta = offset;
                }
                time = low + delta;
            } else {
                time = low;
            }
            break;
        }
        }
    }

    if (time > high) {
        time = high;
    } else if (time < low) {
        time = low;
    }
    if ((static_cast<std::uint8_t>(timeFlags >> 4) & 1) != 0) {
        time = high - (time - low);
    }
    g_lastScaledTime_tls_0x9dc = time;
    return time;
}
