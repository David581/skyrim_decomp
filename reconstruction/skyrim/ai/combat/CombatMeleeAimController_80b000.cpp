// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x80b000 CombatMeleeAimController::ctor
// Adapted bodies: none
#include "CombatMeleeAimController_80b000.h"

CombatMeleeAimController::CombatMeleeAimController(void* arg1, void* arg2,
    float arg3, float arg4)
    : CombatAimControllerBase(arg1, arg2)
    , unk48(arg4)
    , unk4C(0)
    , unk50(arg3)
{
    flags |= 0x804u;
}
