// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xa01990 Actor::Functiona01990
#include "Actor_a01990.h"

// Papyrus native Actor.PlaySubGraphAnimation: sends an animation event to the actor's animation graph manager or logs an error.
void Actor::Functiona01990(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_eventName)
{
    BSTSmartPointer<BSAnimationGraphManager> mgr;
    if (a_self->animGraphHolder.GetAnimationGraphManager(mgr))
    {
        BSFixedStringCI eventCopy(a_eventName);
        if (!mgr.ptr->NotifyAnimationGraph(eventCopy))
        {
            char buf[1024];
            Function118990(buf, sizeof(buf), kText19957a8, eventCopy.data);
            WritePapyrusLog(a_self, buf, a_vm, a_stackId, 2);
        }
    }
    else
    {
        WritePapyrusLog(a_self, kText19957d8, a_vm, a_stackId, 2);
    }
}
