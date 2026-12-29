// Source exposure: mixed (community declarations; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited in the header, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71a010 AIProcess::ProcessKill_High
// CI hash: 0x71a010 ?ProcessKill_High@AIProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: AIProcess::ProcessKill_High from the unnamed function at 0x140e60280 of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_0_o2.cpp:183 (CC0-1.0)
#include "AIProcess_71a010.h"

// Activates the process target once it is dead, and enters combat with it while it lives.
void AIProcess::ProcessKill_High(Actor* a_actor)
{
    const RefPtr17ebe0 targetRef(target);
    TESObjectREFR* const ref = targetRef.get();
    if (ref) {
        if (ref->IsDead(false)) {
            ProcessActivate_High(a_actor, false);
        } else {
            Actor* const targetActor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref) : nullptr;
            EnterCombat(a_actor, targetActor, 0);
        }
    }
}
