// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa01080 Actor::Functiona01080
// Adapted bodies: none
#include "Actor_a01080.h"

bool Actor::Functiona01080(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self)
{
    ActorHandlea01080 horse;
    ActorHandlea01080 mine;
    return a_self->ReadHandle(&mine).value == gPlayera01080->GetRiddenHorseHandle(&horse).value;
}
