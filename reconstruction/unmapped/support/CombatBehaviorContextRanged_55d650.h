// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextRanged_55d650, CombatInventoryItemRanged_55d650, CombatProjectileAimController_55d650: EXE_RTTI STANDIN; partial views, that the compared function builds the first one is a guess
// Actor_55d650, TESObjectWEAP_55d650, CombatController_55d650, attackerHandle: STANDIN GUESS(low); partial views of the classes of CommonLibSSE-NG with these names
// NiAVObject, BGSProjectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, NiPointer, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface: from the included headers, labelled there
// ActorFront_55d650, ActorSource_55d650, ActorHolder_55d650, CombatBehavior_55d650, CombatBehaviorThread_55d650, AmmoSource_55d650, GetAttacker, attacker, GetUnk90, SetUnkA0, GetProjectile, projectile, IncRefCount, DecRefCount, refCount, DeleteThis, SlotNN, unkNN, Function692260, Function82d6e0, g_behaviorThread_tls_0x6a0, g_value20a1c00, GetController55d650, handle, actor, counted, controller, behavior, weapon, aim, kPriority, found, ammo, a_weapon, a_handle, a_actor, a_source, a_controller, a_projectile, a_arg3, a_node, a_arg5, a_priority, a_size, a_value, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiAVObject;
class BGSProjectile;

// A weapon. Partial view.
class TESObjectWEAP_55d650
{
public:
    // The object that is given to what aims the weapon.
    void* GetUnk90() const { return unk90; }

    std::uint64_t unk00[0x12];  // 00
    void*         unk90;        // 90
};
static_assert(offsetof(TESObjectWEAP_55d650, unk90) == 0x90, "TESObjectWEAP_55d650::unk90 offset");

// What an actor has in front of the part that counts its references.
class ActorFront_55d650
{
public:
    virtual ~ActorFront_55d650();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// An actor. Partial view.
class Actor_55d650 : public ActorFront_55d650, public BSHandleRefObject
{
public:
    NiAVObject* Function692260(TESObjectWEAP_55d650* a_weapon);  // callee at 0x692260
};
static_assert(sizeof(Actor_55d650) == 0x30, "Actor_55d650 size");

// An actor by handle or, when it is known already, by its address.
struct ActorSource_55d650
{
    // Names an actor by its handle and its address; one of them is empty.
    ActorSource_55d650(BSPointerHandle<Actor_55d650> a_handle, Actor_55d650* a_actor) : handle(a_handle), actor(a_actor) {}

    BSPointerHandle<Actor_55d650> handle;  // 00
    Actor_55d650*                 actor;   // 08
};

// Keeps an actor for as long as it is used. One that is given by its address is not counted.
class ActorHolder_55d650
{
public:
    // Looks the actor up when it is given by its handle.
    explicit ActorHolder_55d650(const ActorSource_55d650& a_source)
    {
        Actor_55d650* found = a_source.actor;
        if (a_source.handle.handle) {
            BSPointerHandleManagerInterface<Actor_55d650>::GetSmartPointer(a_source.handle, counted);
            found = counted.get();
        }
        actor = found;
    }

    NiPointer<Actor_55d650> counted;  // 00
    Actor_55d650*           actor;    // 08
};
static_assert(sizeof(ActorHolder_55d650) == 0x10, "ActorHolder_55d650 size");

// What leads one actor in a fight. Partial view.
class CombatController_55d650
{
public:
    // The actor that is led; its address is known while unkC8 is not zero.
    ActorSource_55d650 GetAttacker() const
    {
        BSPointerHandle<Actor_55d650> handle;
        Actor_55d650*                 actor;
        if (unkC8) {
            actor = attacker;
            handle.handle = 0;
        } else {
            handle = attackerHandle;
            actor = nullptr;
        }
        return ActorSource_55d650(handle, actor);
    }

    std::uint64_t                 unk00[5];        // 00
    BSPointerHandle<Actor_55d650> attackerHandle;  // 28
    std::uint32_t                 unk2C;           // 2C
    std::uint64_t                 unk30[0x13];     // 30
    std::uint32_t                 unkC8;           // C8
    std::uint32_t                 unkCC;           // CC
    Actor_55d650*                 attacker;        // D0
};
static_assert(offsetof(CombatController_55d650, attacker) == 0xD0, "CombatController_55d650::attacker offset");

// guess: the behavior tree of one fighting actor. Partial view.
struct CombatBehavior_55d650
{
    std::uint64_t            unk00[4];    // 00
    CombatController_55d650* controller;  // 20
};

// guess: what a thread works on while it runs a behavior tree. Partial view.
struct CombatBehaviorThread_55d650
{
    std::uint64_t          unk00[0x2B];  // 000
    CombatBehavior_55d650* behavior;     // 158
};
static_assert(offsetof(CombatBehaviorThread_55d650, behavior) == 0x158, "CombatBehaviorThread_55d650::behavior offset");

extern __declspec(thread) CombatBehaviorThread_55d650* g_behaviorThread_tls_0x6a0;  // the behavior tree the thread runs

// Magic or ammunition that a weapon shoots. Partial view.
struct AmmoSource_55d650
{
    // What is shot.
    BGSProjectile* GetProjectile() const { return projectile; }

    std::uint64_t  unk000[0x22];  // 000
    BGSProjectile* projectile;    // 110
};
static_assert(offsetof(AmmoSource_55d650, projectile) == 0x110, "AmmoSource_55d650::projectile offset");

// A weapon for shooting, as the fight sees it. Partial view.
class CombatInventoryItemRanged_55d650
{
public:
    virtual ~CombatInventoryItemRanged_55d650();  // 00
    virtual void  Slot01();                       // 01
    virtual void  Slot02();                       // 02
    virtual void  Slot03();                       // 03
    virtual void  Slot04();                       // 04
    virtual void  Slot05();                       // 05
    virtual float Slot06();                       // 06

    AmmoSource_55d650* Function82d6e0();  // callee at 0x82d6e0

    std::uint64_t         unk08;   // 08
    TESObjectWEAP_55d650* weapon;  // 10
};
static_assert(offsetof(CombatInventoryItemRanged_55d650, weapon) == 0x10, "CombatInventoryItemRanged_55d650::weapon offset");

// Aims what an actor shoots. Partial view.
class CombatProjectileAimController_55d650
{
public:
    CombatProjectileAimController_55d650(CombatController_55d650* a_controller, BGSProjectile* a_projectile, void* a_arg3, NiAVObject* a_node, float a_arg5, std::uint32_t a_priority);  // callee at 0x80b650

    virtual ~CombatProjectileAimController_55d650();  // 00
    virtual void DeleteThis();                        // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Sets the value at A0 and lets the object act on it.
    void SetUnkA0(float a_value)
    {
        unkA0 = a_value;
        Slot08();
    }

    // Adds a user.
    // atomic: other threads count users of the same object
    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount)); }

    // Takes a user away and deletes the object after the last one.
    void DecRefCount()
    {
        // atomic: other threads count users of the same object
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t         refCount;     // 08
    std::uint32_t         unk0C;        // 0C
    TESObjectWEAP_55d650* weapon;       // 10
    std::uint64_t         unk18[0x11];  // 18
    float                 unkA0;        // A0
    std::uint32_t         unkA4;        // A4
    std::uint64_t         unkA8[5];     // A8
};
static_assert(offsetof(CombatProjectileAimController_55d650, unkA0) == 0xA0, "CombatProjectileAimController_55d650::unkA0 offset");
static_assert(sizeof(CombatProjectileAimController_55d650) == 0xD0, "CombatProjectileAimController_55d650 size");

extern float g_value20a1c00;  // data at 0x20a1c00

// The controller of the actor whose behavior tree the thread runs.
inline CombatController_55d650* GetController55d650() { return g_behaviorThread_tls_0x6a0->behavior->controller; }

// What the behavior tree keeps while an actor shoots.
class CombatBehaviorContextRanged_55d650
{
public:
    explicit CombatBehaviorContextRanged_55d650(CombatInventoryItemRanged_55d650* a_item);  // compared: 0x55d650

    NiPointer<CombatProjectileAimController_55d650> aim;  // 00
};
