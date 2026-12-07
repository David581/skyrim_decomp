// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESObjectCELL, TESWorldSpace, ActorState, IMovementState, Setting: EXE_RTTI
// TESObjectREFR::GetWorldSpace, TESObjectREFR::GetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// DoGetMovementSpeed, parentCell, IsInteriorCell, kIsInteriorCell, cellFlags, Setting::data, Data, f, GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::Function6e14f0: GUESS(low); callee at RVA 0x6e14f0 returning a flag word
// Actor::MatchLeaderSpeed, InSameSpaceAs, leader, speed, nearDistance, farDistance, distance, into, held, other, otherCell, ownCell, world, moveState, unkNN, UnkNN: GUESS(low)
// g_followRunUpper20a0d10, g_followRunLower20a0d28, g_followWalkUpper20a0ce0, g_followWalkLower20a0cf8, g_followCatchUp20a0da0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Setting
{
public:
    union Data
    {
        float         f;
        std::uint32_t u;
    };

    virtual ~Setting();

    float GetFloat() const { return data.f; }

    // 08
    Data data;
    // 10
    const char* name;
};

// Game settings of the follow speed (multipliers of the leader speed).
extern Setting g_followRunUpper20a0d10;
extern Setting g_followRunLower20a0d28;
extern Setting g_followWalkUpper20a0ce0;
extern Setting g_followWalkLower20a0cf8;
extern Setting g_followCatchUp20a0da0;

class IMovementState
{
public:
    virtual ~IMovementState();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual float DoGetMovementSpeed();
};

class ActorState : public IMovementState
{
public:
    std::uint32_t Function6e14f0() const;
};

class TESWorldSpace;

class TESObjectCELL
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // 00
    std::uint8_t unk00[0x40];
    // 40
    std::uint16_t cellFlags;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");

class TESObjectREFR
{
public:
    TESWorldSpace* GetWorldSpace() const;
    float          GetScale() const;

    // 00
    std::uint8_t unk00[0x60];
    // 60
    TESObjectCELL* parentCell;
};

class Actor : public TESObjectREFR
{
public:
    void MatchLeaderSpeed(Actor* leader, float& speed, float nearDistance, float farDistance, float distance);

    bool InSameSpaceAs(const Actor* other) const
    {
        TESObjectCELL* const ownCell = parentCell;
        TESObjectCELL* const otherCell = other->parentCell;
        TESWorldSpace* const world = GetWorldSpace();
        if ((ownCell && ownCell->IsInteriorCell()) || (otherCell && otherCell->IsInteriorCell())) {
            return ownCell == otherCell;
        }
        return world == other->GetWorldSpace();
    }

    // 68
    std::uint8_t unk68[0x58];
    // C0
    ActorState moveState;
};
static_assert(offsetof(Actor, moveState) == 0xC0, "actor state offset");
