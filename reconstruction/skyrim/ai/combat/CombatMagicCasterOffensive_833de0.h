// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatMagicCasterOffensive::CalcMagicHoldTime from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:219
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster, CombatMagicCasterOffensive: EXE_RTTI
// CombatMagicCaster::CalcMagicHoldTime, CombatMagicCasterOffensive::CalcMagicHoldTime, CombatAIFormulas::CalcCastOffensiveImmediateMagicHoldTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_attacker, a_target: GUESS(low); the Fallout source has apAttacker and apTarget
// CombatAIFormulas: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function uses
// CombatMagicCaster::Slot01..Slot08, CombatMagicCaster::GetCastTarget, a_controller: GUESS(low); GetCastTarget is slot 0A, named as in the merged unit CombatMagicCaster_833b00.h
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
#pragma once

#include "CombatActorRef.h"

class CombatAIFormulas
{
public:
    static float CalcCastOffensiveImmediateMagicHoldTime(Actor* a_attacker, Actor* a_target);  // callee at 0x8f24f0, declared only
};

class CombatMagicCaster
{
public:
    virtual ~CombatMagicCaster();                                                // 00
    virtual void           Slot01();                                             // 01
    virtual void           Slot02();                                             // 02
    virtual void           Slot03();                                             // 03
    virtual void           Slot04();                                             // 04
    virtual void           Slot05();                                             // 05
    virtual void           Slot06();                                             // 06
    virtual void           Slot07();                                             // 07
    virtual void           Slot08();                                             // 08
    virtual float          CalcMagicHoldTime(CombatController* a_controller);    // 09
    virtual CombatActorRef GetCastTarget(CombatController* a_controller);        // 0A
};

class CombatMagicCasterOffensive : public CombatMagicCaster
{
public:
    float CalcMagicHoldTime(CombatController* a_controller) override;  // 09
};
