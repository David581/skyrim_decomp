// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, soundID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject: EXE_RTTI
// BSSoundHandle::Functioncc9790, unk04, BSAudioManager::Functionccbcd0, unk08, object, mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    void Functionccbcd0(std::uint32_t soundIDArg, NiAVObject* object, std::uint16_t mode);
};

class BSSoundHandle
{
public:
    void Functioncc9790(NiAVObject* object, std::uint16_t mode);

    // 00
    std::uint32_t soundID;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t unk08;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is three words");
