// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESShout: EXE_RTTI
// ActorProcess, VOICE_STATE, kNone, kFail, voiceState, BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, BSSoundHandle, currentShout, currentShoutVariation, voiceTimeElapsed, soundHandles, unk467: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::EndShout6fff70, ActorProcess::AfterVoiceStopped6f4b40, kNoVariation, clearAll, gap00, gap004, gap018, gap314, unk00, unk04, unk08: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class TESShout;

enum class VOICE_STATE : std::int32_t
{
    kNone = 0,
    kFail = 6
};

class BSSoundHandle
{
public:
    bool Stop();

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
};

class HighProcessData
{
public:
    // shout variation value that means no variation is chosen
    static constexpr std::int32_t kNoVariation = -1;

    VOICE_STATE voiceState;
    std::uint32_t gap004;
    // 0x008
    TESShout* currentShout;
    // 0x010
    std::int32_t currentShoutVariation;
    // 0x014
    float voiceTimeElapsed;
    // 0x018
    std::uint8_t gap018[0x2FC - 0x18];
    // 0x2FC
    BSSoundHandle soundHandles[0x2];
    // 0x314
    std::uint8_t gap314[0x467 - 0x314];
    // 0x467
    bool unk467;
};
static_assert(0x467 == offsetof(HighProcessData, unk467), "flag at 0x467");

class ActorProcess
{
public:
    // Ends the current shout: either clears it outright, or marks it failed, stopping its sound.
    void EndShout6fff70(bool clearAll);
    void AfterVoiceStopped6f4b40();

    std::uint64_t gap00[0x2];
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high data at 0x10");
