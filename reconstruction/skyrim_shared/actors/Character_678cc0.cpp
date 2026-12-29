// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_f4.cpp:332
// 0x678cc0 Actor::InitializeChairBedQuickAnim
// Adapted bodies: Actor::InitializeChairBedQuickAnim follows f4blk_140d70000_9_f4.cpp:332 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Character_678cc0.h"

// The handle of a reference; the null handle while nothing holds it.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref)
{
    if (a_ref && a_ref->QRefCount() == 0) {
        return ObjectRefHandle(g_invalidHandle219e55c);
    }
    ObjectRefHandle handle;
    CreateRefHandle(handle, a_ref);
    return handle;
}

// The handle of an actor; the null handle while nothing holds it.
inline ActorHandle GetHandle(Actor* a_actor)
{
    if (a_actor && a_actor->QRefCount() == 0) {
        return ActorHandle(g_invalidHandle219e55c);
    }
    return CreateRefHandle(a_actor);
}

// Hides or shows the shield among the parts of one body.
inline void Actor::HideBipedShield(BSTSmartPointer<BipedAnim> a_biped, bool a_hide)
{
    const TESRace* actorRace = race;
    if (a_biped && actorRace && actorRace->data.shieldObject != BIPED_OBJECT::kNone) {
        const BIPOBJECT& shield = a_biped->objects[actorRace->data.shieldObject];
        if (shield.item && shield.item->formType == kArmorFormType && shield.partClone) {
            shield.partClone->SetAppCulled(a_hide);
        }
    }
}

// Hides or shows the shield on the actor's bodies; the player has a first person one too.
inline void Actor::HideShield(bool a_hide)
{
    BSTSmartPointer<BipedAnim> biped = GetBiped1(false);
    HideBipedShield(biped, a_hide);
    if (this == g_actor31df300) {
        biped = g_player3230778->GetBiped1(true);
        HideBipedShield(biped, a_hide);
    }
}

// Starts the animation that puts the actor straight into the furniture; says whether it began.
bool Actor::InitializeChairBedQuickAnim(TESObjectREFR& arFurniture, std::uint32_t auiIndex, bool abQueueQuickPosition)
{
    if (currentProcess) {
        HideShield(true);
        DrawWeaponMagicHands(false);
        arFurniture.Function2ff270(auiIndex, this, true, true);
        currentProcess->Function725b00(true);
        const ObjectRefHandle furniture = GetHandle(&arFurniture);
        const TESFurniture* base = static_cast<TESFurniture*>(arFurniture.GetBaseObject());
        const bool sleeps = base && base->CanSleep();
        // NOTE: original: the number of the marker is cut to one byte here and passed on as a 32-bit value. Marker numbers are bytes
        // elsewhere too: cCurrentTargetMarker in the merged skyrim/ai/BGSProcedureSandboxExecState.h, and a_markerID, which
        // the merged skyrim/ai/BGSProcessContext.h declares for the function that calls this one.
        const std::uint8_t marker = static_cast<std::uint8_t>(auiIndex);
        currentProcess->Function7246a0(this, sleeps ? SIT_SLEEP_STATE::kWantToSleep : SIT_SLEEP_STATE::kWantToSit, furniture, marker);

        BGSAction* action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionActivate));
        TESActionData actionData(ActionInput::kTry, this, action, &arFurniture);
        const bool result = currentProcess->Function6f2770(this, &actionData);
        if (result) {
            if (sleeps) {
                BSFaceGenAnimationData* faceData = GetFaceGenAnimationData();
                if (faceData) {
                    faceData->Function424410(true, false);
                }
                currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kIsSleeping, furniture, marker);
            } else {
                currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kIsSitting, furniture, marker);
            }
            if (abQueueQuickPosition) {
                Function_788450(g_processLists219e570, GetHandle(this));
            }
        } else {
            StopInteractingQuick(true);
        }
        currentProcess->Function725b00(false);
        return result;
    }
    return false;
}
