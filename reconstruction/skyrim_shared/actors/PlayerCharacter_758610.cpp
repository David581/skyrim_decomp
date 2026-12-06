// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x758610 PlayerCharacter::Function758610
// Cookbook: 0x758610 16
// Adapted bodies: none
#include "PlayerCharacter_758610.h"

std::int32_t PlayerCharacter::Function758610(Actor* a_actor)
{
    TESNPC* const target = a_actor->baseForm;
    if (a_actor->Function674f90()) {
        return RelationshipValue3a4ef0(3);
    }
    if (target && TestBit(target->flagWord, 5)) {
        return baseForm->Function3a4e30(target);
    }
    return 0;
}
