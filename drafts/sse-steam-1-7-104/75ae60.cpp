// Near miss: 5.5 alignment distance | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x75ae60 PlayerCharacter::Function75ae60
// Adapted bodies: none
#include "include/75ae60/PlayerCharacter_75ae60.h"

void PlayerCharacter::Function75ae60(const TargetObject75ae60* a_subject)
{
    if (a_subject) {
        if ((a_subject->flags & 0x3FF) != 0) {
            std::uint32_t computed;
            ComputeValue75ae60(&computed);
            cachedValue = computed;
        } else {
            cachedValue = g_defaultValue219e55c;
        }
    } else {
        cachedValue = g_defaultValue219e55c;
    }
}
