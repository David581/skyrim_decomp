// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, ActorValueOwner, MagicTarget, TESObjectREFR, TESObjectREFR::GetScale: EXE_RTTI
// TESObjectREFR::GetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function692740, GetActorBaseValueScaled, ScaleActorValue, TESObjectREFR::unk08, MagicTarget::unk08: GUESS(low)
// GetActorBaseValue, TESObjectREFR::Unk_00: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class Actor;

class TESObjectREFR
{
public:
    virtual void Unk_00();

    float GetScale() const;


    // 08
    std::uint8_t unk08[0x98];
};
static_assert(sizeof(TESObjectREFR) == 0xa0, "reference base sized to the actor's first subobject");

class MagicTarget
{
public:
    virtual void Unk_00();

    // 08
    std::uint8_t unk08[0x10];
};

class ActorValueOwner
{
public:
    virtual void Unk_00();

};

float ScaleActorValue(ActorValueOwner* a_owner, float a_value, std::int32_t a_mode);

float GetActorBaseValue(Actor* a_actor);

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    static float Function692740(Actor* a_actor);
};
