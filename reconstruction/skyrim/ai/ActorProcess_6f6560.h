// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, Actor, PlayerCharacter, TESObjectREFR, TESPackage: EXE_RTTI
// ActorState1, sitSleepState, parentCell, packData, packType, PACKAGE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// singleton: STANDIN GUESS(low); the name merged units use for this global
// WaterSubmersion: GUESS(low)
// ActorProcess::Function6f6560, Actor::Function6a2460, Actor::Function6a15c0, HighProcessData, HighProcessData::unk2D8: GUESS(low)
// g_state31a5720, State31a5720, State31a5720::unk20, worldPosition, actorStateFlags, gap00, gap68, TESObjectCELL, NiPoint3: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESObjectCELL;

struct PACKAGE_DATA
{
    std::uint8_t gap00[0x4];
    // 04
    std::uint8_t packType;
};

class TESPackage
{
public:
    std::uint8_t gap00[0x20];
    // 20
    PACKAGE_DATA packData;
};

struct ActorState1
{
    std::uint32_t unk00 : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t unk18 : 14;
};

class TESObjectREFR
{
public:
    float WaterSubmersion(float height, TESObjectCELL* cell) const;

    std::uint8_t gap00[0x54];
    // 54
    NiPoint3 worldPosition;
    // 60
    TESObjectCELL* parentCell;
};

class Actor : public TESObjectREFR
{
public:
    bool Function6a2460(Actor* other, std::int32_t kind);
    TESPackage* Function6a15c0() const;

    std::uint8_t gap68[0x60];
    // C8
    ActorState1 actorStateFlags;
};

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

struct State31a5720
{
    std::uint8_t gap00[0x20];
    // 20
    std::int32_t unk20;
};
extern State31a5720* g_state31a5720;

struct HighProcessData
{
    std::uint8_t gap00[0x2D8];
    // 2D8
    std::int16_t unk2D8;
};

class ActorProcess
{
public:
    bool Function6f6560(Actor* actor);

    std::uint8_t gap00[0x10];
    // 10
    HighProcessData* highData;
};
