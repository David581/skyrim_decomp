// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa034e0 Actor::Functiona034e0
// Adapted bodies: none
#include "Actor_a034e0.h"

void Actor::Functiona034e0(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self)
{
    gProcessListsa034e0->StopCombatAndAlarmOnActor(a_self, false);
    a_self->Slot0E5();
    a_self->Function6864b0(false);
}
