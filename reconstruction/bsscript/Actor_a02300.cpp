// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xa02300 Actor::Functiona02300
#include "Actor_a02300.h"

// Papyrus native Actor.SetExpressionOverride: validates the mood index and applies the clamped expression strength to face animation data.
void Actor::Functiona02300(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::uint32_t a_mood, std::uint32_t a_strength)
{
    if (a_mood >= 1 && a_mood <= 16)
    {
        BSFaceGenAnimationData* face = a_self->GetFaceGenAnimationData();
        if (face)
        {
            face->exprOverride = false;
            std::uint32_t clamped = a_strength <= 100u ? a_strength : 100u;
            face->SetExpressionOverride(a_mood, static_cast<float>(clamped) * 0.01f);
            face->exprOverride = true;
        }
        else
        {
            WritePapyrusLog(a_self, kText1995940, a_vm, a_stackId, 2);
        }
    }
    else
    {
        char buf[1024];
        Function118990(buf, sizeof(buf), kText1995998, 16);
        a_vm->TraceStack(buf, a_stackId, 2);
    }
}
