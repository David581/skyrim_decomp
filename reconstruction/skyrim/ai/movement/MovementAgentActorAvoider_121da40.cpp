// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: adapted from the matched 0x121f980; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x121da40 MovementAgentActorAvoider::~MovementAgentActorAvoider
// CI hash: 0x121da40 ??1MovementAgentActorAvoider@@UEAA@XZ
// Adapted bodies: the destructor, from the matched deleting destructor 0x121f980 (reconstruction/unmapped/support/MovementAgentActorAvoider_121f980.cpp), which holds the same steps
#include "MovementAgentActorAvoider_121da40.h"

// Takes the avoidance interface out of the registry; the array, the reference and the bases follow on their own.
MovementAgentActorAvoider::~MovementAgentActorAvoider()
{
    if (registry != nullptr) {
        registry->RemoveInterface(g_avoidanceName3350b38);
        registry = nullptr;
    }
}
