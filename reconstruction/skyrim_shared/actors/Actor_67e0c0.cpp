// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class, method and parameter names were then taken from the sources labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67e0c0 Actor::SayCrimeDialogue
// CI hash: 0x67e0c0 ?SayCrimeDialogue@Actor@@QEAAXW4CRIME_TYPE@@PEAV1@PEAVTESObjectREFR@@I@Z
// Adapted bodies: Actor::SayCrimeDialogue, revised after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:373 (CC0-1.0)
#include "Actor_67e0c0.h"

// Makes the actor remark on a crime: names the speaker and the item target for the line, stops what the
// actor is saying and starts the remark. Dead actors and actors without a crime faction stay silent.
void Actor::SayCrimeDialogue(CRIME_TYPE a_crimeType, Actor* a_criminal, TESObjectREFR* a_target, std::uint32_t a_subtype)
{
    if (IsDead(true) || !GetCrimeFaction67ea40()) {
        return;
    }

    if (a_target) {
        const std::uint32_t criminalHandle = ObjectRefHandle(a_criminal).value;
        Actor* const targetActor = a_target->formType == FormType67e0c0::kActor ? static_cast<Actor*>(a_target) : nullptr;
        if (targetActor) {
            g_dialogueSpeaker_tls_0x658 = targetActor->baseObject;
        } else {
            g_dialogueSpeaker_tls_0x658 = a_target->GetOwner();
        }

        // An attack or a murder always has an actor as its target, so the pointer is used without a test.
        if (a_crimeType == CRIME_TYPE::kAttack || a_crimeType == CRIME_TYPE::kMurder) {
            g_dialogueSpeaker_tls_0x658 = targetActor->baseObject;
            dialogueItemTarget.value = ObjectRefHandle(targetActor).value;
        } else {
            dialogueItemTarget.value = criminalHandle;
        }
    }

    PauseCurrentDialogue();
    currentProcess->ProcessGreet(this, kGreetDialogueType, a_subtype, a_target, nullptr, false, false, true, false);
    g_dialogueSpeaker_tls_0x658 = nullptr;
}
