// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextMagic, CombatBehaviorContextMagic::ReleaseCast, CombatProjectileAimController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, CombatBehaviorController, CombatInventory, CombatInventoryItem, ActorMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_currentThread_tls_0x6a0, ReleaseAim, OnReleaseCast, magicCaster, inventoryItem, aimController: GUESS(low)
// Slot00 to Slot0A, unk00, unk08, controller, inventory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatInventory;

class CombatBehaviorController
{
public:
    std::uint8_t     unk00[0x20];  // 00
    CombatInventory* inventory;    // 20
};
static_assert(offsetof(CombatBehaviorController, inventory) == 0x20, "CombatBehaviorController::inventory offset");

class CombatBehaviorThread
{
public:
    std::uint8_t              unk00[0x158];  // 00
    CombatBehaviorController* controller;    // 158
};
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;  // external

class ActorMagicCaster
{
public:
    void ReleaseCast();  // external
};

class CombatInventoryItem
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void OnReleaseCast(CombatInventory* a_inventory);  // 0B
};

class CombatProjectileAimController
{
public:
    void ReleaseAim();  // external
};

class CombatBehaviorContextMagic
{
public:
    void ReleaseCast();  // compared: 0x8b4710

    ActorMagicCaster*              magicCaster;    // 00
    std::uint8_t                   unk08[0x08];    // 08
    CombatInventoryItem*           inventoryItem;  // 10
    CombatProjectileAimController* aimController;  // 18
};
static_assert(offsetof(CombatBehaviorContextMagic, magicCaster) == 0x00, "magicCaster offset");
static_assert(offsetof(CombatBehaviorContextMagic, inventoryItem) == 0x10, "inventoryItem offset");
static_assert(offsetof(CombatBehaviorContextMagic, aimController) == 0x18, "aimController offset");
