// Source exposure: mixed (pinned image listing; CrashLogger PDB owner and size hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// ActorState: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6b5a10, Actor, ActorPrefix, GetHeight, unk00: GUESS(low)
#pragma once

#include <cstdint>

class ActorState
{
public:
    float Function6b5a10();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ActorState) == 0x8, "ActorState size");

class ActorPrefix
{
public:
    std::uint8_t unk00[0xC0];  // 00
};
static_assert(sizeof(ActorPrefix) == 0xC0, "ActorPrefix size");

class Actor : public ActorPrefix, public ActorState
{
public:
    float GetHeight() const;
};
