// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ActorProcess, Function726fe0, MiddleHighProcessData, Actor, g_invalidRefHandle, currentFurniture, middleHigh, sitSleepState: GUESS(low)
// ClearFurniture: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_invalidRefHandle;

struct ActorState1
{
    std::uint32_t lowBits : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t highBits : 14;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

struct Actor
{
    std::uint64_t unk00[25];
    ActorState1 actorState1;
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

struct MiddleHighProcessData
{
    std::uint64_t unk00[65];
    std::uint32_t currentFurniture;
};
static_assert(offsetof(MiddleHighProcessData, currentFurniture) == 0x208,
    "MiddleHighProcessData::currentFurniture offset");

class ActorProcess
{
public:
    void ClearFurniture(bool a_clear);
    void Function726fe0(Actor* a_actor, const std::uint32_t& a_furnitureHandle);

    std::uint64_t unk00;
    MiddleHighProcessData* middleHigh;
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
