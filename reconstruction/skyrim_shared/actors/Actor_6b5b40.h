// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, ActorState, IMovementState, IMovementInterface: EXE_RTTI
// AIProcess, CachedValues, cachedValues, cachedRadius, cachedWidth, flags, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoGetMovementWidth, CalculateWidth, kWidthValidBit, IsFlagBitClear, GetActorWidth, unk000, unk0D0, unk008, unk030, stateWords: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedValues
{
    // Index of the flag bit that marks the cached width as valid.
    static constexpr std::uint32_t kWidthValidBit = 1;

    float         cachedRadius;  // 00
    float         cachedWidth;   // 04
    std::uint8_t  unk008[0x24];
    std::uint32_t flags;         // 2C
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

class AIProcess
{
public:
    std::uint8_t  unk000[0x50];
    CachedValues* cachedValues;  // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk008[0xB8];
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

class IMovementState : public IMovementInterface
{
public:
    // The slot of this entry in the interface is not established.
    virtual float DoGetMovementWidth() = 0;
};

class ActorState : public IMovementState
{
public:
    std::uint32_t stateWords[2];  // 08
};

class Actor : public TESObjectREFR, public ActorState
{
public:
    float DoGetMovementWidth() override;
    float CalculateWidth();

    std::uint8_t unk0D0[0x28];
    AIProcess*   currentProcess;  // F8
};
static_assert(sizeof(TESObjectREFR) == 0xC0, "TESObjectREFR stand-in size");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
