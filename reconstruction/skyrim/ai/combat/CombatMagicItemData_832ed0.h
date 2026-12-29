// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; the sibling Fallout 4 decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CombatMagicItemData::CreateMagicItem); layouts and offsets from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_3_o2.cpp:1230
// CombatMagicItemData_832ed0: STANDIN EXE_RTTI; the class is CombatMagicItemData, whose merged header leaves these members open
// MagicItemTraversalFunctor: EXE_RTTI
// CreateMagicItem, CombatMagicEffectData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatInventoryItemMagic, CombatInventoryItem::TYPE, minRange, maxRange, tacticalDuration, power, currentAV, effect: CRASHLOGGER_PDB(59818@2026.10.24)
// Effect, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// Effect::GetMagnitude, Effect::GetDuration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// createItem, unk00, unk08, unk38, effectData, unk48, ignoreDuration, unk4E, a_type, a_item, a_score: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

// One effect of a magic item.
struct Effect
{
    float        GetMagnitude() const;  // compared callee: 0x1488a0
    std::int32_t GetDuration() const;   // compared callee: 0x148960
};

class CombatInventoryItem
{
public:
    enum class TYPE : std::uint32_t;
};

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    std::uint8_t unk00[0x30];       // 00
    float        minRange;          // 30
    float        maxRange;          // 34
    float        tacticalDuration;  // 38
    float        power;             // 3C
    float        currentAV;         // 40
    Effect*      effect;            // 48
};
static_assert(offsetof(CombatInventoryItemMagic, effect) == 0x48, "CombatInventoryItemMagic::effect offset");
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic size");

// How the combat code treats one kind of effect.
struct CombatMagicEffectData
{
    std::uint8_t unk00[0x18];                                                                                        // 00
    CombatInventoryItemMagic* (*createItem)(CombatInventoryItem::TYPE a_type, TESForm* a_item, float a_score);  // 18
};
static_assert(offsetof(CombatMagicEffectData, createItem) == 0x18, "CombatMagicEffectData::createItem offset");

class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor();
};

// What the combat code collects from the effects of one magic item.
class CombatMagicItemData_832ed0 : public MagicItemTraversalFunctor
{
public:
    // Creates the inventory item for the chosen effect and rates it.
    CombatInventoryItemMagic* CreateMagicItem(CombatInventoryItem::TYPE a_type, TESForm* a_item, float a_score) const;  // compared: 0x832ed0

    std::uint8_t           unk08[0x28];     // 08
    Effect*                effect;          // 30
    std::uint64_t          unk38;           // 38
    CombatMagicEffectData* effectData;      // 40
    std::uint8_t           unk48[0x5];      // 48
    bool                   ignoreDuration;  // 4D
    std::uint8_t           unk4E[0x2];      // 4E
};
static_assert(offsetof(CombatMagicItemData_832ed0, effectData) == 0x40, "CombatMagicItemData::effectData offset");
static_assert(offsetof(CombatMagicItemData_832ed0, ignoreDuration) == 0x4D, "CombatMagicItemData::ignoreDuration offset");
static_assert(sizeof(CombatMagicItemData_832ed0) == 0x50, "CombatMagicItemData size");
