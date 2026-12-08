// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// Function991910, Function9873a0, Function9a2950, Function9a3a80, Function9ad0e0, SaveGameListener, Function931940, g_saveGameListener, unk00: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveGameBuffer;

class SaveGameListener
{
public:
    void Function931940(BGSSaveGameBuffer* a_buffer);
};

extern SaveGameListener* g_saveGameListener;

class BGSSaveGameBuffer
{
public:
    void Function991910();
    void Function9873a0();
    void Function9a2950();
    void Function9a3a80();
    void Function9ad0e0();

    std::uint8_t unk00[0x18];  // 00
};
