// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xa02f90 Actor::Functiona02f90
#include "Actor_a02f90.h"

// Papyrus native Actor.StartCannibal: initiates the cannibal package on a dead target actor with a process, or logs why it cannot.
void Actor::Functiona02f90(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, Actor* a_target)
{
    if (!a_target || !a_target->AsActor())
    {
        a_vm->TraceStack(kText1995ca0, a_stackId, 2);
        return;
    }

    if (a_target->IsDead(false) && a_target->currentProcess)
    {
        a_self->InitiateCannibalPackage(a_target);
    }
    else if (!a_target->IsDead(false))
    {
        WritePapyrusLog(a_target, kText1995c00, a_vm, a_stackId, 2);
    }
    else if (!a_target->currentProcess)
    {
        WritePapyrusLog(a_self, kText1995c50, a_vm, a_stackId, 2);
    }
}
