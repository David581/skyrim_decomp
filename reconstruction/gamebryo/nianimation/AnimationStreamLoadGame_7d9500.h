// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationStreamLoadGame: EXE_RTTI
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationStreamLoadGame::Function7d9500, AnimationStreamLoadGame::unk00, AnimationStreamLoadGame::loadBuffer: GUESS(low)
#pragma once

#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_dest, std::uint32_t a_size, std::uint32_t a_elementSize);
};

class AnimationStreamLoadGame
{
public:
    bool Function7d9500(void* a_data);  // compared: 0x7d9500

    std::uint64_t      unk00;       // 00
    BGSLoadGameBuffer* loadBuffer;  // 08
};
