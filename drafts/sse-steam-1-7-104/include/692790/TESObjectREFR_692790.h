// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, ActorValueOwner, ActorState: EXE_RTTI; class names and base offsets from the image RTTI
// ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function692790, GetFloat6bdda0, ActorValueOwner::Function420ab0, TESObjectREFR::pad08, ActorValueOwner::pad08, Actor::GetFloat6bdda0: GUESS(low); the owner of Function692790 is Actor by its base subobject offsets, not TESObjectREFR as the unit file name says
#pragma once

#include <cstdint>

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    float GetScale() const;

    std::uint8_t pad08[0xB0];
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();

    float Function420ab0(float a_amount, bool a_flagA, bool a_flagB);
};

class ActorState
{
public:
    virtual ~ActorState();

    bool DoGetMoveModeBits(std::uint32_t a_mask);
};

class Actor : public TESObjectREFR, public ActorValueOwner, public ActorState
{
public:
    float GetFloat6bdda0();
    float Function692790();
};
