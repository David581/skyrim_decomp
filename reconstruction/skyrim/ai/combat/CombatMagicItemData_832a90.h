// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation (the constructor and its member list), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_3_o2.cpp:1046
// MagicItemTraversalFunctor_832a90, CombatMagicItemData_832a90: STANDIN EXE_RTTI; the classes are MagicItemTraversalFunctor and CombatMagicItemData
// MagicItemTraversalFunctor::~MagicItemTraversalFunctor, MagicItemTraversalFunctor::operator(): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:136
// MagicItemTraversalFunctor::Result, MagicItemTraversalFunctor::kResult, Result::fValue, Result::pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatThreatMap_864600.h
// magic, combatController, attacker, target, bestEffect, bestEffectScore, bestEffectData, totalScore, isSelf, isConcentration, CombatMagicEffectData: from CombatMagicItemData.h, labelled there
// a_magicItem, a_controller, a_effect: GUESS(low)
#pragma once

#include "CombatMagicItemData.h"
#include "../../../bscore/ForEachResult_864600.h"

// Is shown the effects of a magic item one by one. The merged CombatInventory.h leaves this base open.
class MagicItemTraversalFunctor_832a90
{
public:
    // Starts without a result.
    MagicItemTraversalFunctor_832a90() : kResult() {}
    virtual ~MagicItemTraversalFunctor_832a90();                          // 00
    virtual BSContainer::ForEachResult operator()(Effect* a_effect) = 0;  // 01

    // What a search has gathered so far: a sum or an object.
    union Result
    {
        float fValue;
        void* pObject;
    } kResult;  // 08
};
static_assert(sizeof(MagicItemTraversalFunctor_832a90) == 0x10, "MagicItemTraversalFunctor size");

// Finds the effect of a magic item that counts most in a fight. The merged CombatMagicItemData lacks its base and virtual functions.
class CombatMagicItemData_832a90 : public MagicItemTraversalFunctor_832a90
{
public:
    CombatMagicItemData_832a90(MagicItem* a_magicItem, CombatController* a_controller);  // compared: 0x832a90
    ~CombatMagicItemData_832a90() override;                                              // 00
    BSContainer::ForEachResult operator()(Effect* a_effect) override;                    // 01

    MagicItem*             magic;             // 10
    CombatController*      combatController;  // 18
    NiPointer<Actor>       attacker;          // 20
    NiPointer<Actor>       target;            // 28
    Effect*                bestEffect;        // 30
    float                  bestEffectScore;   // 38
    CombatMagicEffectData* bestEffectData;    // 40
    float                  totalScore;        // 48
    bool                   isSelf;            // 4C
    bool                   isConcentration;   // 4D
};
static_assert(offsetof(CombatMagicItemData_832a90, attacker) == 0x20, "CombatMagicItemData::attacker offset");
static_assert(offsetof(CombatMagicItemData_832a90, isSelf) == 0x4C, "CombatMagicItemData::isSelf offset");
static_assert(sizeof(CombatMagicItemData_832a90) == sizeof(CombatMagicItemData), "CombatMagicItemData size");
