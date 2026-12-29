// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatInventoryItemMelee::CalculateScore from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_o2.cpp:227
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMelee: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetFloatValue, Setting::floatValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// CombatInventoryItem::CalculateScore, TESCombatStyle, CombatInventoryItem::a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CalculateScore is declared here because the shared header CombatInventoryItem.h stops at slot 0B
// fCombatInventoryDualWieldScorePenalty: OBSERVED; the setting's own name in the image
// BGSDefaultObjectManager, GetLeftHandEquip: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); partial view, only the static member the merged header skyrim_shared/world/BGSDefaultObjectManager.h declares
// CombatFormulas, CombatFormulas::CalcCombatWeaponDPS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names are a guess for the callee at 0x41edd0, which takes the same four values
// a_attacker, a_weapon, a_ammo, a_combatStyle: GUESS(low)
// CombatController_82d2c0: GUESS(low); the merged CombatController in CombatActorRef.h keeps the combat style at +0x38 inside a gap
// CombatController::combatGroup, CombatController::state, CombatController::inventory, CombatController::blackboard, CombatController::behaviorController, CombatController::attackerHandle, CombatController::targetHandle, CombatController::previousTargetHandle, CombatController::unk34, CombatController::startedCombat, CombatController::unk36, CombatController::unk37, CombatController::combatStyle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first members of CombatController there
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
#pragma once

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

class CombatBehaviorController;
class CombatBlackboard;
class CombatInventory;
class CombatState;
class TESAmmo;
class TESCombatStyle;

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> fCombatInventoryDualWieldScorePenalty;

struct CombatFormulas
{
    static float CalcCombatWeaponDPS(Actor* a_attacker, TESForm* a_weapon, TESAmmo* a_ammo, TESCombatStyle* a_combatStyle);  // callee at 0x41edd0, declared only
};

// The merged BGSDefaultObjectManager.h cannot be included here: it defines TESForm, which CombatActorRef.h defines too.
class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();  // callee at 0x38fa30, declared only
};

// The merged CombatController does not declare the combat style, so this view adds it.
class CombatController_82d2c0
{
public:
    CombatGroup*              combatGroup;           // 00
    CombatState*              state;                 // 08
    CombatInventory*          inventory;             // 10
    CombatBlackboard*         blackboard;            // 18
    CombatBehaviorController* behaviorController;    // 20
    ActorHandle               attackerHandle;        // 28
    ActorHandle               targetHandle;          // 2C
    ActorHandle               previousTargetHandle;  // 30
    std::uint8_t              unk34;                 // 34
    bool                      startedCombat;         // 35
    std::uint8_t              unk36;                 // 36
    std::uint8_t              unk37;                 // 37
    TESCombatStyle*           combatStyle;           // 38
};
static_assert(offsetof(CombatController_82d2c0, combatStyle) == 0x38, "CombatController_82d2c0::combatStyle offset");

class CombatInventoryItemMelee : public CombatInventoryItem
{
public:
    virtual float CalculateScore(CombatController* a_controller);  // 0C
};
static_assert(offsetof(CombatInventoryItemMelee, item) == 0x10, "CombatInventoryItemMelee::item offset");
static_assert(offsetof(CombatInventoryItemMelee, itemSlot) == 0x20, "CombatInventoryItemMelee::itemSlot offset");
