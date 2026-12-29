// Source exposure: mixed (community declarations; the Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:842
// 0x73cd00 MountInteraction::EndInteractionImpl
// Adapted bodies: MountInteraction::EndInteractionImpl follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MountInteraction_73cd00.h"

// Unties the two animation graphs, lets the action run and, when asked to or when it fails, gets the rider off at once.
bool MountInteraction::EndInteractionImpl(TESActionData& a_actionData, bool a_instant)
{
    bool             result = false;
    ActorRefPtr      actor(rider);
    NiPointer<Actor> mount;
    if (actor && GetTargetAsActor(mount)) {
        BSTSmartPointer<BSAnimationGraphManager> mountGraphs;
        BSTSmartPointer<BSAnimationGraphManager> riderGraphs;
        if (mount->GetAnimationGraphManagerImpl(mountGraphs) && actor->GetAnimationGraphManagerImpl(riderGraphs)) {
            mountGraphs->RemoveDependentManager(riderGraphs, CopyOnMountChannelA);
            CopyOnMountChannelA.Clear();
        }
        result = a_actionData.Process();
        mount->Function6a51b0()->Slot0C();
        actor->SetRotationX(mount->GetRotationX());
        if (a_instant || !result) {
            if (actor->currentProcess) {
                actor->currentProcess->Function7246a0(actor.get(), SIT_SLEEP_STATE::kNormal, BSPointerHandle<TESObjectREFR>(), 0xFFFFFFFF);
            }
            actor->Function6d25c0();
        }
        actor->SetGraphVariableBool(BSFixedStringCS(g_graphVariable1924568), false);
        actor->SetGraphVariable(BSFixedStringCS(g_graphVariable1924580), 0);
        if (actor->currentProcess) {
            actor->currentProcess->Function701cf0(actor.get());
        }
    }
    return result;
}
