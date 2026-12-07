// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, AIProcess: EXE_RTTI
// ActorValue, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetActorValueRegenDelay: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the class ActorProcess
// Character::CountDownRegenDelay6c4c10, AIProcess::StoreActorValueRegenDelay700180, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t;

class AIProcess
{
public:
    float GetActorValueRegenDelay(ActorValue value);
    void StoreActorValueRegenDelay700180(ActorValue value, float seconds);
};

class Actor
{
public:
    // 000
    std::uint8_t unk000[0xF8];
    // 0F8
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the process sits at 0xF8");

class Character : public Actor
{
public:
    bool CountDownRegenDelay6c4c10(ActorValue value, float elapsed);
};
