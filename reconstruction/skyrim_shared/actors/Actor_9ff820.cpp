// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9ff820 Actor::Function9ff820
// CI hash: 0x9ff820 ?Function9ff820@Actor@@SA_NPEAVVM@@IPEAVTESForm@@PEAX@Z
// Adapted bodies: none
#include "Actor_9ff820.h"

bool Actor::Function9ff820(VM*, std::uint32_t, TESForm* a_form, void* a_arg)
{
    std::uint32_t handle;
    if (a_form && !(a_form->flags & 0x3FF)) {
        handle = g_invalidHandle;
    } else {
        Function17e4b0(&handle, a_form);
    }
    g_worldManager->Function668fd0(&handle, a_arg);
    return true;
}
