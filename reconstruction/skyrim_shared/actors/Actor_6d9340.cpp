// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d9340 Actor::Function6d9340
// CI hash: 0x6d9340 ?Function6d9340@Actor@@QEAA_NPEAV1@@Z
// Adapted bodies: none
#include "Actor_6d9340.h"

bool Actor::Function6d9340(Actor* a_other)
{
    TESForm* form = GetProcessForm();
    std::uint32_t count = GetProcessCount();
    if (form && count && FlagIsSet(form->flags, 7) && form->Function387ff0(a_other)) {
        return true;
    }
    return false;
}
