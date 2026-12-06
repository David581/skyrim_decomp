// Source exposure: mixed (the pinned image listing; through ActorEquipManager_6dc4f0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x6dc4f0 ActorEquipManager::EquipSpell
// CI hash: 0x6dc4f0 ?EquipSpell@ActorEquipManager@@QEAAXPEAVActor@@PEAVSpellItem@@PEAVBGSEquipSlot@@@Z
// Adapted bodies: none
#include "ActorEquipManager_6dc4f0.h"

// Equips a spell on an actor, falling back to the default equip slot when none is provided.
void ActorEquipManager::EquipSpell(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot) {
    if (!a_actor || !a_spell) {
        return;
    }

    if (!a_slot) {
        a_slot = GetDefaultEquipSlot();
    }

    EquipSpellParams params;
    params.slot = a_slot;
    params.unk08 = false;
    EquipSpellImpl(a_actor, a_spell, &params);
}
