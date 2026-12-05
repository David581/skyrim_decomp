// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and CrashLogger layout names
// 0x6fdda0 ActorProcess::Function6fdda0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include <cfloat>

#include "ActorProcess_6fdda0.h"

void ActorProcess::Function6fdda0(Actor* a_actor, void* a_arg)
{
    HighProcessData6fdda0* const high = High_10;
    if (high) {
        if (high->handleField != -1) {
            const float stamp = high->stampTime;
            if (stamp == -FLT_MAX) {
                high->stampTime = g_clock324430c;
            } else if (g_clock324430c - stamp >= g_interval20a0f28) {
                a_actor->Function680b40(a_arg, false, false);
            }
        } else {
            high->stampTime = -FLT_MAX;
        }
    }
}
