// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, Actor, HighProcessData, StandardDetectionListener: EXE_RTTI
// CheckShouldCallTrespassAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// detectionListener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6ffa90, ActorProcess::Function6ff550, HighProcessData::Function71e100, Reaction6ffa90, Reaction6ffa90::Function7c3c10, Reaction6ffa90::Function7c3dc0, Check71dad0, Check71d470, Check71d540, Check71d920, Check71d790, Check71db80, Check71d610, Check71d9d0, AlarmState219e570, g_alarmState219e570, Notifier1e7768, Notifier1e7768::Function4479c0, g_notifier31e7768, IsBitSet6ffa90, enabled, flags, gap00, gap02, gap000, gap08, gap18, gap44, actor, other, listener, priority, word, bit, reaction: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstdint>

class Actor;
class StandardDetectionListener;

inline bool IsBitSet6ffa90(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class Reaction6ffa90
{
public:
    void Function7c3c10(StandardDetectionListener* listener, std::int32_t priority);
    void Function7c3dc0(StandardDetectionListener* listener);

    std::uint8_t gap000[0x40];
    // 0x40
    std::uint32_t flags;
};

class HighProcessData
{
public:
    Reaction6ffa90* Function71e100(Actor* other);

    std::uint8_t gap000[0x3E0];
    // 0x3E0, the pointer the community header wraps in a smart pointer
    StandardDetectionListener* detectionListener;
};

struct AlarmState219e570
{
    std::uint8_t gap00;
    // 0x01
    bool enabled;
};

class Notifier1e7768
{
public:
    void Function4479c0();
};

extern AlarmState219e570* g_alarmState219e570;
extern Notifier1e7768* g_notifier31e7768;

bool Check71dad0(Actor* actor, Actor* other);
bool Check71d470(Actor* actor, Actor* other);
bool Check71d540(Actor* actor, Actor* other);
bool Check71d920(Actor* actor, Actor* other);
bool Check71d790(Actor* actor, Actor* other);
bool Check71db80(Actor* actor, Actor* other);
bool CheckShouldCallTrespassAlarm(Actor* actor, Actor* other);
bool Check71d610(Actor* actor, Actor* other);
bool Check71d9d0(Actor* actor, Actor* other);

class ActorProcess
{
public:
    void Function6ffa90(Actor* actor, Actor* other);
    Reaction6ffa90* Function6ff550(Actor* actor, Actor* other);

    std::uint8_t gap00[0x10];
    // 0x10
    HighProcessData* high;
};
