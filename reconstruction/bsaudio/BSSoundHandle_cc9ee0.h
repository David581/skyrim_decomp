// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle::FadeOutAndRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, soundID, BSAudioManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::FadeSoundccb9a0, kNoHandleID, kReleaseAfterFade, kFadeSoundFlags, fadeMilliseconds, unk04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    // Queues a fade on the sound with this id; the image always passes the same mode and flag words.
    void FadeSoundccb9a0(std::uint32_t soundID, std::uint16_t mode, std::uint16_t fadeMilliseconds, std::uint32_t flags);
};

struct BSSoundHandle
{
    static constexpr std::uint32_t kNoHandleID = 0xFFFFFFFF;
    static constexpr std::uint16_t kReleaseAfterFade = 4000;
    static constexpr std::uint32_t kFadeSoundFlags = 0x1A;

    // Starts a fade to silence, then lets go of the sound; false when the handle holds no sound.
    bool FadeOutAndRelease(std::uint16_t fadeMilliseconds);

    // 00
    std::uint32_t soundID;
    // 04
    std::uint8_t unk04[0x8];
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is an id plus eight bytes of state");
