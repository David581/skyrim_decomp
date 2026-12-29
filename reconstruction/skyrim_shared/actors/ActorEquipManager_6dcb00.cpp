// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6dcb00 ActorEquipManager::UnequipObject
// CI hash: 0x6dcb00 ?UnequipObject@ActorEquipManager@@QEAA_NPEAVActor@@PEAVTESBoundObject@@PEAVExtraDataList@@IPEBVBGSEquipSlot@@_N4443@Z
// Adapted bodies: ActorEquipManager::UnequipObject and ObjectEquipParams (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_c_f4.cpp, CC0-1.0)
#include "ActorEquipManager_6dcb00.h"

// Takes an object off an actor and tells whether its extra data was deleted on the way.
bool ActorEquipManager::UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotBeingReplaced)
{
    bool result = false;
    if (a_actor && a_object) {
        BSSpinLockGuard lock(g_equipLock);
        const BGSEquipSlot* slot = a_slot;
        if (a_extraData && !slot) {
            if (a_extraData->IsWorn(false, true)) {
                slot = BGSDefaultObjectManager::GetLeftHandEquip();
            } else if (a_extraData->IsWorn(false, false)) {
                slot = BGSDefaultObjectManager::GetRightHandEquip();
            }
        }
        if (!slot) {
            slot = GetItemEquipSlot(a_actor, a_object);
        }
        ObjectEquipParams params;
        params.extraData = a_extraData;
        params.count = a_count;
        params.equipSlot = slot;
        params.slotBeingReplaced = nullptr;
        params.queueEquip = a_queueEquip;
        params.forceEquip = a_forceEquip;
        params.playEquipSounds = a_playSounds;
        params.applyNow = a_applyNow;
        params.extraWasDeleted = false;

        const BGSEquipSlot* previous = g_slotBeingReplaced_tls_0x680;
        if (a_slotBeingReplaced) {
            g_slotBeingReplaced_tls_0x680 = a_slotBeingReplaced;
        }
        Unequip(a_actor, a_object, params);
        g_slotBeingReplaced_tls_0x680 = previous;
        result = params.extraWasDeleted;
    }
    return result;
}
