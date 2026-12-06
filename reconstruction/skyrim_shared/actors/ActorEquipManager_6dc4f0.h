// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing.
// ActorEquipManager, EquipSpell, Actor, SpellItem, BGSEquipSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// EquipSpellParams, GetDefaultEquipSlot, EquipSpellImpl, slot, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSEquipSlot;
class SpellItem;

struct EquipSpellParams {
    BGSEquipSlot* slot;
    bool unk08;
};
static_assert(offsetof(EquipSpellParams, slot) == 0x0, "EquipSpellParams::slot offset mismatch");
static_assert(offsetof(EquipSpellParams, unk08) == 0x8, "EquipSpellParams::unk08 offset mismatch");

class ActorEquipManager {
public:
    void EquipSpell(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot);
    void EquipSpellImpl(Actor* a_actor, SpellItem* a_spell, const EquipSpellParams* a_params);
};

BGSEquipSlot* GetDefaultEquipSlot();
