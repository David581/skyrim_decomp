// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// AIProcess, middleHigh, ClearMuzzleFlashes, Actor, TESObjectREFR, TESForm, AddChange, TESObjectCELL, bhkWorld, NiAVObject, SetCollisionLayerAndGroup, IAnimationGraphManagerHolder, SetGraphVariableInt, BSFixedString, parentCell, boolBits, StopInteractingQuick, InterruptCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::KnockParalyze: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::KnockParalyze: SYMBOLS(tesv-2013-map)
// ActorState1, sitSleepState, knockState, actorState1, UpdateRigidConstraints, GetCollisionFilterInfo, GetbhkWorld, Get3D2: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder::Function6b7e60, Function734b90, Function6b8190, Function6b7d50, Actor::Function7360d0, GraphStrings1544f0, GraphStrings1544f0::Get, variable590: GUESS(low)
// WorldArgs6b7e60, world, flag, IsFlagBitSet, kNoSitSleep, kSitSleep4, kNoKnock, kKnock6, kKnock3, kParalyzeBit, kChangeFlag4, kLayer20: GUESS(low)
// text, victim, flags, bit, changeFlags, enable, arg2, arg3, layer, group, filterInfo, first, second, third, name, value, gap00, gap08, gap38, gap40, gap68, gapC0, gapCC, gap000: GUESS(low)
#pragma once

#include <cstdint>

// a flag-word bit test by bit index, taking the word by value
inline bool IsFlagBitSet(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class BSFixedString
{
public:
    const char* text;
};
class bhkWorld;

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

class NiAVObject
{
public:
    void UpdateRigidConstraints(bool enable, bool arg2, bool arg3);
    void SetCollisionLayerAndGroup(std::uint32_t layer, std::uint32_t group);
};

// argument record of the graph call that hands the ragdoll its physics world
struct WorldArgs6b7e60
{
    bhkWorld* world;
    bool flag;
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    void Function6b7e60(const WorldArgs6b7e60& args);
    void Function734b90(const bool& flag);
    void Function6b8190(const bool& flag);
    void Function6b7d50(const bool& flag);
    bool SetGraphVariableInt(const BSFixedString& name, std::int32_t value);
};

// the shared animation graph variable names
class GraphStrings1544f0
{
public:
    static GraphStrings1544f0* Get();

    std::uint8_t gap000[0x590];
    // 0x590
    BSFixedString variable590;
};

struct ActorState1
{
    std::uint32_t gap00 : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t gap18 : 7;
    std::uint32_t knockState : 3;
    std::uint32_t gap28 : 4;
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // 0x0A
    virtual bool AddChange(std::uint32_t changeFlags);

    std::uint8_t gap08[0x30];
};

class TESObjectREFR : public TESForm, public IAnimationGraphManagerHolder
{
public:
    NiAVObject* Get3D2() const;

    std::uint8_t gap40[0x20];
    // 0x60
    TESObjectCELL* parentCell;
    std::uint8_t gap68[0x58];
};

class Actor : public TESObjectREFR
{
public:
    void StopInteractingQuick(bool quick);
    void InterruptCast(bool restoreMagicka) const;
    std::uint32_t& GetCollisionFilterInfo(std::uint32_t& filterInfo);
    void Function7360d0();

    // 0xC0: the actor state base, its flag words follow its table pointer
    void* gapC0;
    // 0xC8
    ActorState1 actorState1;
    std::uint8_t gapCC[0x1C];
    // 0xE8
    std::uint32_t boolBits;
};

struct MiddleHighProcessData;

class AIProcess
{
public:
    static constexpr std::uint32_t kNoSitSleep = 0;
    static constexpr std::uint32_t kSitSleep4 = 4;
    static constexpr std::uint32_t kNoKnock = 0;
    static constexpr std::uint32_t kKnock6 = 6;
    static constexpr std::uint32_t kKnock3 = 3;
    static constexpr std::uint32_t kParalyzeBit = 31;
    static constexpr std::uint32_t kChangeFlag4 = 4;
    static constexpr std::uint32_t kLayer20 = 0x20;

    // Puts the actor into the paralysed ragdoll state when it can be knocked down now.
    void KnockParalyze(Actor* victim);

    void ClearMuzzleFlashes();

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
