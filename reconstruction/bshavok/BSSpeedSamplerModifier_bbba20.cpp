// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation).
// Code origin: the update body is adapted from the Fallout 4 decompilation; layout, offsets and the timer code from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbbba20 BSSpeedSamplerModifier::update
// CI hash: 0xbbba20 ?update@BSSpeedSamplerModifier@@UEAAXAEBVhkbContext@@M@Z
// Adapted bodies: BSSpeedSamplerModifier::update from src/f4staging/f4blk_141f70000_5_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSSpeedSamplerModifier_bbba20.h"

// Asks the registered callback for the speed; without one the goal speed is the result.
void BSSpeedSamplerModifier::update(const hkbContext& a_context, float a_timestep)
{
    static_cast<void>(a_timestep);
    hkTimerCommandAdd(g_timerBSSpeedSamplerModifier);
    float speed = goalSpeed;
    if (g_speedSamplerCallback) {
        speed = g_speedSamplerCallback->GetSpeed(a_context, state, direction, speed);
    }
    speedOut = speed;
    hkTimerCommandAdd(g_timerEnd);
}
