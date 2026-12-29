// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; smart pointer and handle lookup come from the included BSPointerHandleLookup.h.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm_684520, TESObjectREFR_684520, Actor_684520, AIProcess_684520, ActorPackage_684520, TESPackage_684520: GUESS(low) STANDIN
// Character, Character::Function684520, AIProcess_684520::GetTarget, AIProcess_684520::IsArrested, TESForm_684520::formType, Actor_684520::boolBits, Actor_684520::currentProcess, AIProcess_684520::currentPackage, ActorPackage_684520::package, TESPackage_684520::packageType24, TestBit684520, kPackageType15, kActorFormType, kBoolBit30, a_flags, a_bit, result, package, target, targetActor, unk08, unk1B, unk30, unkA0, unkEC, unk00, unk18: GUESS(low)
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

// Tests one bit of a flag word by index.
inline bool TestBit684520(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Partial TESForm layout exposing the form type byte at offset 0x1A.
class TESForm_684520
{
public:
    virtual ~TESForm_684520();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm_684520, formType) == 0x1A, "TESForm_684520::formType offset");
static_assert(sizeof(TESForm_684520) == 0x20, "TESForm_684520 size");

// Partial TESObjectREFR layout combining TESForm_684520 and BSHandleRefObject.
class TESObjectREFR_684520 :
    public TESForm_684520,
    public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR_684520) == 0xA0, "TESObjectREFR_684520 size");

// Partial TESPackage layout exposing the package type byte at offset 0x24.
struct TESPackage_684520
{
    std::uint8_t unk00[0x24];    // 00
    std::uint8_t packageType24;  // 24
};
static_assert(offsetof(TESPackage_684520, packageType24) == 0x24, "TESPackage_684520::packageType24 offset");

// Partial ActorPackage layout exposing the active package pointer.
struct ActorPackage_684520
{
    std::uint8_t       unk00[0x08];  // 00
    TESPackage_684520* package;      // 08
};
static_assert(offsetof(ActorPackage_684520, package) == 0x08, "ActorPackage_684520::package offset");

// Partial AIProcess layout exposing currentPackage, GetTarget, and IsArrested.
class AIProcess_684520
{
public:
    BSPointerHandle<TESObjectREFR_684520> GetTarget() const;   // callee at 0x6e9700
    bool                                  IsArrested() const;  // callee at 0x6fdd80

    std::uint8_t        unk00[0x18];     // 00
    ActorPackage_684520 currentPackage;  // 18
};
static_assert(offsetof(AIProcess_684520, currentPackage) == 0x18, "AIProcess_684520::currentPackage offset");

// Partial Actor layout exposing boolBits and currentProcess.
class Actor_684520 : public TESObjectREFR_684520
{
public:
    std::uint8_t      unkA0[0x48];     // A0
    std::uint32_t     boolBits;        // E8
    std::uint8_t      unkEC[0x0C];     // EC
    AIProcess_684520* currentProcess;  // F8
};
static_assert(offsetof(Actor_684520, boolBits) == 0xE8, "Actor_684520::boolBits offset");
static_assert(offsetof(Actor_684520, currentProcess) == 0xF8, "Actor_684520::currentProcess offset");

// Character method checking whether a package-0x15 actor's target actor is arrested.
class Character : public Actor_684520
{
public:
    // Returns true if bool bit 30 is set, current package type is 0x15, and its actor target is arrested.
    bool Function684520();  // compared: 0x684520
};
