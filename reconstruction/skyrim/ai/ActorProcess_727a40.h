// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, HitData, MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// HitData::hitPosition, HitData::hitDirection, HitData::aggressor, HitData::target, HitData::sourceRef, HitData::pad24, HitData::attackData, HitData::weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::criticalEffect, HitData::attackDataSpell, HitData::VATSCommand, HitData::totalDamage, HitData::physicalDamage, HitData::targetedLimbDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::percentBlocked, HitData::resistedPhysicalDamage, HitData::resistedTypedDamage, HitData::stagger, HitData::sneakAttackBonus: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::bonusHealthDamageMult, HitData::pushBack, HitData::reflectedDamage, HitData::criticalDamageMult, HitData::flags, HitData::equipIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::skill, HitData::damageLimb, ActorValue, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSPointerHandle, BSPointerHandle::_handle, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, BGSAttackData, MagicItem, SpellItem, TESObjectREFR, TESObjectWEAP: EXE_RTTI
// VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData, lastHitData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::PrepareHitData727a40, HitData::Reset7efa20, MemoryManager::Instance369a810, g_memoryManager369a810, g_memoryManagerState369ac98, state, byteCount, alignment, alignedBlock, gap00, gap000: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    // the heap singleton, set up on first use
    static MemoryManager* Instance369a810();

    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t byteCount, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager* MemoryManager::Instance369a810()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

class Actor;
class BGSAttackData;
class MagicItem;
class SpellItem;
class TESObjectREFR;
class TESObjectWEAP;
class VATSCommand;

enum class ActorValue : std::uint32_t
{
};

class NiPoint3
{
public:
    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

// A 32 bit handle naming a reference of the given type.
template <class T>
class BSPointerHandle
{
public:
    // 00
    std::uint32_t _handle;
};

// A counted pointer; the count is held by the object.
template <class T>
class NiPointer
{
public:
    // 00
    T* _ptr;
};

class HitData
{
public:
    static void* operator new(std::size_t byteCount)
    {
        return MemoryManager::Instance369a810()->Allocate(byteCount, 0, false);
    }

    HitData();

    // clears the record for the next hit
    void Reset7efa20();

    // 00
    NiPoint3 hitPosition;
    // 0C
    NiPoint3 hitDirection;
    // 18
    BSPointerHandle<Actor> aggressor;
    // 1C
    BSPointerHandle<Actor> target;
    // 20
    BSPointerHandle<TESObjectREFR> sourceRef;
    // 24
    std::uint32_t pad24;
    // 28
    NiPointer<BGSAttackData> attackData;
    // 30
    TESObjectWEAP* weapon;
    // 38
    MagicItem* criticalEffect;
    // 40
    SpellItem* attackDataSpell;
    // 48
    VATSCommand* VATSCommand;
    // 50
    float totalDamage;
    // 54
    float physicalDamage;
    // 58
    float targetedLimbDamage;
    // 5C
    float percentBlocked;
    // 60
    float resistedPhysicalDamage;
    // 64
    float resistedTypedDamage;
    // 68
    float stagger;
    // 6C
    float sneakAttackBonus;
    // 70
    float bonusHealthDamageMult;
    // 74
    float pushBack;
    // 78
    float reflectedDamage;
    // 7C
    float criticalDamageMult;
    // 80: blocked, critical, sneak attack and similar hit bits
    std::uint32_t flags;
    // 84
    std::uint32_t equipIndex;
    // 88
    ActorValue skill;
    // 8C
    std::uint32_t damageLimb;
};
static_assert(0x90 == sizeof(HitData), "a hit record is 0x90 bytes");
static_assert(0x50 == offsetof(HitData, totalDamage), "damage figures start at 0x50");

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x190];
    // 0x190
    HitData* lastHitData;
};

class ActorProcess
{
public:
    // Clears the last hit record, creating it first when there is none yet.
    void PrepareHitData727a40();

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
