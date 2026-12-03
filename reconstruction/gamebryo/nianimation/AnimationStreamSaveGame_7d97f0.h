// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationStreamSaveGame, Function7d97f0: GUESS(low)
// BGSSaveGameBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveDataEndian first two parameter types: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDataEndian last two parameters, buffer, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    // The pinned build takes two more arguments than the community declaration.
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_arg3, std::uint32_t a_arg4);
};

class AnimationStreamSaveGame
{
public:
    bool Function7d97f0(const void* a_data);

    std::uint64_t      unk00;   // 00
    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(AnimationStreamSaveGame, buffer) == 0x08, "buffer offset");
