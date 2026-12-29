// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatInventoryItemMagic::CalculateScore from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_f4.cpp:719
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_0_o2.cpp:415 resembles CombatInventoryItemMagic::CalculateScore (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMagic, CombatMagicItemData, CombatMagicItemData::CombatMagicItemData: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, TESCombatStyle, CombatInventoryItem::TYPE, kMagic, kShout, kStaff, CombatStyleGeneralData::magicScoreMult, CombatStyleGeneralData::shoutScoreMult, CombatStyleGeneralData::staffScoreMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three multipliers are declared there in the general data of the combat style
// CombatInventoryItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what this function uses
// CombatInventoryItemMagic::CalculateScore: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is the Fallout ranged item function, which ends with the same range rule
// a_combatController, a_maxRange, score: GUESS(low); the Fallout source has apCombatController, afMaxRange and fScore
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetFloatValue, Setting::floatValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// fCombatRangedDistance, fCombatInventoryRangedScoreMult: OBSERVED; the settings' own names in the image
// CombatMagicItemData::Evaluate, CombatMagicItemData::score, target, caster, unk00, CombatController_82eaf0, combatStyle, a_item, a_type: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header BSPointerHandleLookup.h, labelled there
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// CombatStyleGeneralData::offensiveMult, CombatStyleGeneralData::defensiveMult, CombatStyleGeneralData::groupOffensiveMult, CombatStyleGeneralData::meleeScoreMult, CombatStyleGeneralData::rangedScoreMult, CombatStyleGeneralData::unarmedScoreMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in the general data of the combat style there
// CombatController::combatGroup, CombatController::state, CombatController::inventory, CombatController::blackboard, CombatController::behaviorController, CombatController::attackerHandle, CombatController::targetHandle, CombatController::previousTargetHandle, CombatController::startedCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first members of CombatController there
// unk08, unk10, unk18, unk30, unk34, unk36, unk37, unk38, unk40: GUESS(low)
#pragma once

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct CombatBehaviorController;
struct CombatBlackboard;
struct CombatGroup;
struct CombatInventory;
struct CombatState;
class MagicItem;

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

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

extern SettingT<GameSettingCollection> fCombatRangedDistance;
extern SettingT<GameSettingCollection> fCombatInventoryRangedScoreMult;

class TESCombatStyle : public TESForm
{
public:
    float offensiveMult;       // 20
    float defensiveMult;       // 24
    float groupOffensiveMult;  // 28
    float meleeScoreMult;      // 2C
    float magicScoreMult;      // 30
    float rangedScoreMult;     // 34
    float shoutScoreMult;      // 38
    float unarmedScoreMult;    // 3C
    float staffScoreMult;      // 40
};
static_assert(offsetof(TESCombatStyle, magicScoreMult) == 0x30, "TESCombatStyle::magicScoreMult offset");
static_assert(offsetof(TESCombatStyle, shoutScoreMult) == 0x38, "TESCombatStyle::shoutScoreMult offset");
static_assert(offsetof(TESCombatStyle, staffScoreMult) == 0x40, "TESCombatStyle::staffScoreMult offset");

// A partial view of the combat controller.
struct CombatController_82eaf0
{
    CombatGroup*              combatGroup;           // 00
    CombatState*              state;                 // 08
    CombatInventory*          inventory;             // 10
    CombatBlackboard*         blackboard;            // 18
    CombatBehaviorController* behaviorController;    // 20
    std::uint32_t             attackerHandle;        // 28
    std::uint32_t             targetHandle;          // 2C
    std::uint32_t             previousTargetHandle;  // 30
    std::uint8_t              unk34;                 // 34
    bool                      startedCombat;         // 35
    std::uint8_t              unk36;                 // 36
    std::uint8_t              unk37;                 // 37
    TESCombatStyle*           combatStyle;           // 38
};
static_assert(offsetof(CombatController_82eaf0, combatStyle) == 0x38, "CombatController_82eaf0::combatStyle offset");

// What the combat works out about casting one magic item.
class CombatMagicItemData
{
public:
    CombatMagicItemData(MagicItem* a_item, CombatController_82eaf0* a_combatController);  // callee at 0x832a90, declared only

    bool Evaluate();  // callee at 0x832b20, declared only

    std::uint64_t            unk00;        // 00
    std::uint64_t            unk08;        // 08
    std::uint64_t            unk10;        // 10
    std::uint64_t            unk18;        // 18
    NiPointer<TESObjectREFR> caster;       // 20
    NiPointer<TESObjectREFR> target;       // 28
    std::uint64_t            unk30;        // 30
    std::uint64_t            unk38;        // 38
    std::uint64_t            unk40;        // 40
    float                    score;        // 48
};
static_assert(offsetof(CombatMagicItemData, caster) == 0x20, "CombatMagicItemData::caster offset");
static_assert(offsetof(CombatMagicItemData, target) == 0x28, "CombatMagicItemData::target offset");
static_assert(offsetof(CombatMagicItemData, score) == 0x48, "CombatMagicItemData::score offset");

class CombatInventoryItem
{
public:
    enum class TYPE : std::uint32_t
    {
        kMagic = 4,
        kShout = 5,
        kStaff = 6
    };
};

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    static float CalculateScore(CombatController_82eaf0* a_combatController, MagicItem* a_item, TYPE a_type, float a_maxRange);
};
