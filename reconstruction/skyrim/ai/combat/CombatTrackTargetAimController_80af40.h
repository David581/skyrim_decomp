// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatTrackTargetAimController, CombatAimController: EXE_RTTI
// CombatTrackTargetAimController::SaveGame, CombatAimController::SaveGame, unk00, trackWord48, trackFlag4C, unk4D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t componentSize, std::uint32_t version);
};

class CombatAimController
{
public:
    void SaveGame(BGSSaveGameBuffer* buffer);

    std::uint8_t unk00[0x48];
};

class CombatTrackTargetAimController : public CombatAimController
{
public:
    void SaveGame(BGSSaveGameBuffer* buffer);

    std::uint32_t trackWord48;
    std::uint8_t  trackFlag4C;
};
static_assert(offsetof(CombatTrackTargetAimController, trackWord48) == 0x48, "trackWord48 offset");
static_assert(offsetof(CombatTrackTargetAimController, trackFlag4C) == 0x4C, "trackFlag4C offset");
