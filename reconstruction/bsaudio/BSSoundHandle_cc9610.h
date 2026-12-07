// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, soundID, state, AssumedState, kPlaying: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc9610, unk04, BSAudioManager::Functionccb830, option: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    void Functionccb830(std::uint32_t soundIDArg, std::uint32_t option);
};

enum class AssumedState : std::int32_t
{
    kPlaying = 1
};

class BSSoundHandle
{
public:
    bool Functioncc9610(std::uint32_t option);

    // 00
    std::uint32_t soundID;
    // 04
    std::uint32_t unk04;
    // 08
    AssumedState state;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is three words");
