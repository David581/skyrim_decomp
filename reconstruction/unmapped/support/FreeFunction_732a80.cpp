// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through skyrim/ai/ActorProcess_722310.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x732a80 AIProcess_732a80::Function732a80
// Adapted bodies: none.
#include "FreeFunction_732a80.h"

// The handle of a reference; a reference that nothing holds gets the null handle.
inline ObjectRefHandle HandleOf_732a80(TESObjectREFR* a_ref)
{
    if ((a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle();
    }
    return CreateRefHandle_17e640(a_ref);
}

// Keeps the actor's use of a piece of furniture going; false when there is no furniture or the way to it failed.
bool AIProcess_732a80::Function732a80(Actor_732a80* a_actor, TESObjectREFR* a_furniture)
{
    if (!a_furniture || !a_furniture->IsFurniture()) {
        return false;
    }
    ObjectRefPtr occupied(middleHigh->occupiedFurniture);
    const SIT_SLEEP_STATE state = a_actor->GetSitSleepState();
    if (occupied.get() != a_furniture) {
        if (state != SIT_SLEEP_STATE::kNormal) {
            if (state == SIT_SLEEP_STATE::kIsSitting || state == SIT_SLEEP_STATE::kIsSleeping) {
                a_actor->Slot0DE();
            }
            return true;
        }
        middleHigh->occupiedFurniture = HandleOf_732a80(a_furniture);
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(middleHigh->occupiedFurniture, occupied);
    }
    // Looked up once more for both ways here; after a new handle this repeats the lookup just above.
    BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(middleHigh->occupiedFurniture, occupied);
    if (occupied) {
        const SIT_SLEEP_STATE wanted = Function26e680(occupied->GetBaseObject()) ? SIT_SLEEP_STATE::kIsSitting : SIT_SLEEP_STATE::kIsSleeping;
        if (state != wanted) {
            if (unk114 == 0) {
                const ObjectRefHandle target = middleHigh->occupiedFurniture;
                SetTarget_6e9750(a_actor, target);
            }
            Function72f420(a_actor, false);
        }
        if (state == wanted) {
            SetCurrentActionComplete_6e96b0(true);
        }
    }
    if (a_actor->DidPathingFail_6a69e0()) {
        ClearFurniture_71fec0(a_actor);
        AddToProcedureIndexRunning_6e9b70(a_actor, 1);
        return false;
    }
    if (state == SIT_SLEEP_STATE::kIsSleeping) {
        FaceData_732a80* const face = static_cast<FaceData_732a80*>(a_actor->GetFaceGenAnimationData());
        if (face && !face->unk21A) {
            face->Function424410(true, false);
        }
    }
    return true;
}
