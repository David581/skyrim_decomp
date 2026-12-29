// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8f5c40 Function8f5c40
// Adapted bodies: none.
#include "FreeFunction_8f5c40.h"

#include <cmath>

// Moves the current value towards the target, with one of three followers chosen by the control and input state.
void Function8f5c40(PitchState_8f5c40* a_self)
{
    if (a_self->current == a_self->target) {
        return;
    }
    if (g_controls_8f5c40->Function7ae0e0()) {
        float change = a_self->target - a_self->current;
        if (a_self->speed != 0.0f && std::fabs(change) > std::fabs(a_self->speed + g_easeAccel_8f5c40)) {
            if (change > 0.0f) {
                a_self->current += a_self->speed + g_easeAccel_8f5c40;
                change = a_self->speed + g_easeAccel_8f5c40;
            } else {
                a_self->current -= a_self->speed + g_easeAccel_8f5c40;
                change = a_self->speed + g_easeAccel_8f5c40;
            }
        } else {
            a_self->current = a_self->target;
        }
        if (a_self->current - a_self->target > g_easeLimit_8f5c40) {
            a_self->current = a_self->target + g_easeLimit_8f5c40;
            change = a_self->speed;
        } else if (a_self->target - a_self->current > g_easeLimit_8f5c40) {
            a_self->current = a_self->target - g_easeLimit_8f5c40;
            change = a_self->speed;
        }
        a_self->speed = std::fabs(change);
        return;
    }
    if (!g_inputDevice_8f5c40->Functioncf97b0()) {
        const float step = g_frameDelta_8f5c40 * g_followRate_8f5c40;
        if (std::fabs(step) > std::fabs(a_self->target - a_self->current)) {
            a_self->current = a_self->target;
        } else if (a_self->target < a_self->current) {
            a_self->current -= step;
        } else {
            a_self->current += step;
        }
        if (a_self->current - a_self->target > g_followLimit_8f5c40) {
            a_self->current = a_self->target + g_followLimit_8f5c40;
        } else if (a_self->target - a_self->current > g_followLimit_8f5c40) {
            a_self->current = a_self->target - g_followLimit_8f5c40;
        }
    } else {
        a_self->current = a_self->target;
    }
    a_self->speed = 0.0f;
}
