// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing; the Fallout 4 counterpart was read to confirm the pairing, nothing was adapted from it).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterOffensive_833f20: STANDIN EXE_RTTI; the class is CombatMagicCasterOffensive, whose merged header keeps the two timers as one block and hides them behind other views of its bases
// NotifyStartCast, inventoryItem, magicItem, a_combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// startCastTimer, stopCastTimer, AITimer, aiTimer, timer: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00 to Slot0A, unk08: GUESS(low); the slots before NotifyStartCast
// Function8f25d0, a_actor, a_magicItem: GUESS(low); the name of the merged unit skyrim_shared/actors/Character_8f25d0.h
// Start, a_duration: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatActorRef.h"
#include "skyrim/ai/combat/CombatMagicCasterRestore_8351c0.h"

// How long the actor holds the cast of the item.
float Function8f25d0(Actor* a_actor, MagicItem* a_magicItem);  // compared callee: 0x8f25d0

struct AITimer
{
    // Runs from now on for the given time.
    void Start(float a_duration)
    {
        aiTimer = g_combatTimeNow;
        timer = a_duration;
    }

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class CombatMagicCasterOffensive_833f20
{
public:
    virtual void Slot00();                                              // 00
    virtual void Slot01();                                              // 01
    virtual void Slot02();                                              // 02
    virtual void Slot03();                                              // 03
    virtual void Slot04();                                              // 04
    virtual void Slot05();                                              // 05
    virtual void Slot06();                                              // 06
    virtual void Slot07();                                              // 07
    virtual void Slot08();                                              // 08
    virtual void Slot09();                                              // 09
    virtual void Slot0A();                                              // 0A
    virtual void NotifyStartCast(CombatController* a_combatController);  // 0B; compared: 0x833f20

    std::uint64_t             unk08;           // 08
    CombatInventoryItemMagic* inventoryItem;   // 10
    MagicItem*                magicItem;       // 18
    AITimer                   startCastTimer;  // 20
    AITimer                   stopCastTimer;   // 28
};
static_assert(offsetof(CombatMagicCasterOffensive_833f20, startCastTimer) == 0x20, "CombatMagicCasterOffensive::startCastTimer offset");
static_assert(sizeof(CombatMagicCasterOffensive_833f20) == 0x30, "CombatMagicCasterOffensive size");
