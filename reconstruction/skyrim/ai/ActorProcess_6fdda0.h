// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and CrashLogger layout names
// ActorProcess, Actor: EXE_RTTI
// ActorProcess::High_10: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function6fdda0, Actor::Function680b40, HighProcessData6fdda0, g_clock324430c, g_interval20a0f28, unaccessedPrefix, unk1F8, stampTime, handleField: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    void Function680b40(void* a_arg, bool a_flagA, bool a_flagB);
};

struct HighProcessData6fdda0
{
    // 00
    char unaccessedPrefix[0x1F4];
    // 1F4
    float stampTime;
    // 1F8
    std::uint32_t unk1F8;
    // 1FC
    std::int32_t handleField;
};
static_assert(0x200 == sizeof(HighProcessData6fdda0), "layout up to the last member used");

extern float g_clock324430c;
extern float g_interval20a0f28;

class ActorProcess
{
public:
    // Re-arms a timestamp, or calls the actor routine once the interval has elapsed.
    void Function6fdda0(Actor* a_actor, void* a_arg);

    // 00
    char unaccessedPrefix[0x10];
    // 10
    HighProcessData6fdda0* High_10;
};
static_assert(0x10 == offsetof(ActorProcess, High_10), "high process offset");
