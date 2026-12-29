// Source exposure: mixed (community declarations; sibling sources and names of the 2013 symbol map through the included headers; CrashLogger PDB names; the pinned image listing; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// kDisease, kAbility, kEnchantment, kIngredient, kAddiction, kConstantEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoDurationNoMagnitude, kNoMagnitudeBit, kPowerAffectsMagnitudeBit, kPowerAffectsDurationBit, kDualBit, kDual, kRecoverBit: GUESS(low); constants for the community flags of like names
// Actor::avOwner, ActorValueOwner::Function4221a0, ActorValueOwner::Slot00, TESObjectREFR::unk30, Actor::unk98, wasDual, isDual, casterPtr, scale, a_value, length: GUESS(low)
// ActiveEffect, ActorRefPtr: from ActiveEffect_5bada0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActiveEffect_5bada0.h"

// A placed object. Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x68];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// Holds the values of an actor. Partial view.
class ActorValueOwner
{
public:
    virtual void Slot00();  // 00

    float Function4221a0(float a_value);  // callee at 0x4221a0
};

class Actor : public TESObjectREFR
{
public:
    bool GetIsDualCasting() const;  // callee at 0x6d6b30

    std::uint8_t    unk98[0x20];  // 98
    ActorValueOwner avOwner;      // B8
};
static_assert(offsetof(Actor, avOwner) == 0xB8, "Actor::avOwner offset");
