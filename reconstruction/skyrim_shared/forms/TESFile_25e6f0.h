// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, actualChunkSize, isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::Function25e6f0, unk00, unk2A4: GUESS(low); the owner is TESFile, not BGSConstructibleObject, so the unit file name is a rename candidate
#pragma once

#include <cstdint>

class TESFile
{
public:
    bool ReadData(void* a_destination, std::uint32_t a_size);

    // Reads one 16-bit value and converts it from the file's byte order.
    bool Function25e6f0(std::uint16_t* a_value);  // compared: 0x25e6f0

    std::uint8_t  unk00[0x2A0];
    // 2A0
    std::uint32_t actualChunkSize;
    std::uint8_t  unk2A4[0x45];
    // 2E9
    bool          isBigEndian;
};
