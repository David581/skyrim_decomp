// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6a97e0 Actor::OnWarpActorMultiple
// CI hash: 0x6a97e0 ?OnWarpActorMultiple@Actor@@QEAAXPEAUWarpList@@@Z
// Adapted bodies: none
#include "Actor_6a97e0.h"

void Actor::OnWarpActorMultiple(WarpList* list)
{
    std::uint32_t result = 1;
    for (std::uint32_t i = 0; i < list->count && result == 1; ++i) {
        result = Function6a7fb0(&list->entries[i]);
    }
}
