// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Character, Actor, TESObjectREFR, TESNPC, TESAIForm, TESBoundObject: EXE_RTTI
// TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::location, NiPoint3, NiPoint3::x, ::y, ::z, Actor::currentProcess, Actor::boolFlags, OBJ_REFR::angle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, ActorProcess::IsDoingFavor, ActorProcess::GetCurrentPackage, ActorPackage, ActorPackage::package, ActorPackage::modifiedInterruptFlag, TESAIForm::HasAnAggroRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6a41c0, TESAIForm::AggroRadiusOf, TESNPC::aiComponent, ActorProcess::GetRunningPackage, ActorProcess::unk00, ActorPackage::unk00, ::unknown10, ::unk2A, Actor::IsGuardDuty, Actor::unk100, Actor::unk208: GUESS(low)
// TESObjectREFR::unk00, ::unk60, TESNPC::unk00, NiPoint3::SquaredDistance, FlagBitSet: GUESS(low)
// TESPackage: EXE_RTTI
// Actor::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::currentPackage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Reads one flag bit, the word passed by value.
inline bool FlagBitSet(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1u) != 0;
}

struct NiPoint3
{
    float SquaredDistance(const NiPoint3& a_other) const
    {
        const float dx = x - a_other.x;
        const float dy = y - a_other.y;
        const float dz = z - a_other.z;
        return dx * dx + dy * dy + dz * dz;
    }

    float x;
    float y;
    float z;
};

class TESAIForm
{
public:
    bool          HasAnAggroRadius() const;
    std::uint32_t AggroRadiusOf(std::uint32_t a_kind) const;
};

class TESBoundObject
{
};

class TESNPC : public TESBoundObject
{
public:
    // 00
    std::uint8_t unk00[0xB0];
    // B0
    TESAIForm aiComponent;
};

class TESPackage;

struct ActorPackage
{
    // 00
    std::uint64_t unk00;
    // 08
    TESPackage* package;
    // 10
    std::uint8_t unknown10[0x18];
    // 28
    std::uint16_t modifiedInterruptFlag;
    // 2A
    std::uint16_t unk2A;
};

class ActorProcess
{
public:
    bool          IsDoingFavor() const;
    ActorPackage* GetCurrentPackage();
    ActorPackage* GetRunningPackage() { return currentPackage.package ? &currentPackage : nullptr; }

    // 00
    std::uint64_t unk00[0x3];
    // 18
    ActorPackage currentPackage;
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};

class TESObjectREFR
{
public:
    // 00
    std::uint64_t unk00[0x8];
    // 40
    OBJ_REFR data;
    // 60
    std::uint8_t unk60[0x98];
};
static_assert(0x54 == offsetof(TESObjectREFR, data) + offsetof(OBJ_REFR, location), "reference position offset");

class Actor : public TESObjectREFR
{
public:
    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(data.objectReference); }
    bool    IsGuardDuty() const { return FlagBitSet(boolFlags, 16); }

    // F8
    ActorProcess* currentProcess;
    // 100
    std::uint8_t unk100[0x104];
    // 204
    std::uint32_t boolFlags;
    // 208
    std::uint64_t unk208;
};
static_assert(0xF8 == offsetof(Actor, currentProcess), "actor process offset");
static_assert(0x204 == offsetof(Actor, boolFlags), "actor flag word offset");

class Character : public Actor
{
public:
    // True when a_other stands inside this character's aggro radius of kind a_kind (3 takes the largest).
    bool Function6a41c0(TESObjectREFR* a_other, std::uint32_t a_kind);
};
