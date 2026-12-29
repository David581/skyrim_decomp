// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b8d70 DialoguePackage::DialoguePackage
// CI hash: 0x7b8d70 ??0DialoguePackage@@QEAA@AEBV?$BSPointerHandle@VActor@@@@0_N@Z
// Adapted bodies: DialoguePackage::DialoguePackage from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_2_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_2_f4.cpp:488
#include "DialoguePackage_7b8d70.h"

// Makes a package for a talk between an actor and his target: pauses what the actor is saying and lets the player check
// whether this is the closest conversation.
DialoguePackage::DialoguePackage(const BSPointerHandle<Actor>& a_actor, const BSPointerHandle<Actor>& a_target, bool a_created)
{
    genericLocation.handle = 0;
    genericSecondLocation.handle = 0;
    actor.handle = 0;
    targetActor.handle = 0;
    actor = a_actor;
    targetActor = a_target;
    const ReferencePointer reference(BSPointerHandle<TESObjectREFR>{ a_actor.handle });
    if (reference) {
        reference->PauseCurrentDialogue(false);
    }
    createdPackage = a_created;
    headTrackActor = true;
    genericSecondLocation = BSPointerHandle<TESObjectREFR>{ 0 };
    eventWaitTimer = 0.0f;
    listenTimer = 0.0f;
    sceneGenerated = false;
    g_player3230778->CheckForClosestConversation(ActorPointer(a_actor).get(), ActorPointer(a_target).get(), this);
}
