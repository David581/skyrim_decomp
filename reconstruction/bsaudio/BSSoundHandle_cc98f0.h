// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, soundID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc98f0, unk04, BSAudioManager::Functionccbf80, unk08, enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    void Functionccbf80(std::uint32_t soundIDArg, bool enable);
};

class BSSoundHandle
{
public:
    bool Functioncc98f0(bool enable);

    // 00
    std::uint32_t soundID;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t unk08;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is three words");
