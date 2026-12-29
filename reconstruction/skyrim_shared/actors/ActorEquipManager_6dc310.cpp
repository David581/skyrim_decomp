// Source exposure: mixed (the pinned image listing; merged units of this project; through the included header the Fallout 4 sibling decompilation, Address Library names, CommonLibSSE-NG names and CrashLogger PDB names).
// Code origin: the shape follows the merged ActorEquipManager_6dcb00.cpp of this folder (adapted there from the Fallout 4 decompilation, CC0-1.0); layout and callees read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6dc310 ActorEquipManager::EquipObject
// CI hash: 0x6dc310 ?EquipObject@ActorEquipManager@@QEAAXPEAVActor@@PEAVTESBoundObject@@PEAVExtraDataList@@IPEBVBGSEquipSlot@@_N444@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_c_f4.cpp:87
// Adapted bodies: ActorEquipManager::EquipObject, after UnequipObject of the merged ActorEquipManager_6dcb00.cpp, which is adapted from the sibling file above (CC0-1.0)
#include "ActorEquipManager_6dc310.h"

// Puts an object on an actor, unless the given extra data says it is worn already.
void ActorEquipManager::EquipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow)
{
    if (a_actor && a_object && !(a_extraData && a_extraData->IsWorn(true, false))) {
        BSSpinLockGuard lock(g_equipLock);
        // Without a given slot the object goes where the manager would put it.
        const BGSEquipSlot* const slot = !a_slot ? GetNewEquipSlot(a_actor, a_object) : a_slot;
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
        Equip(a_actor, a_object, params);
    }
}
