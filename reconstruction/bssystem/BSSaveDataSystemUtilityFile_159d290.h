// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSaveDataSystemUtilityFile, BSFile: EXE_RTTI
// BSSaveDataSystemUtilityFile::~BSSaveDataSystemUtilityFile: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedTextBuffer, FixedTextBuffer::text, FixedTextBuffer::Release, FixedTextBuffer::Clear, FixedTextBuffer::lengths, BSSaveDataSystemUtilityFile::unk180, unk290, unk320, unk730, unk840, unk968, unk0A90, fileName280, displayName310, slotPath720, profilePath830, savePath958, backupPath0A80, tempPath0BB0: GUESS(low)
#pragma once

#include <cstdint>

#include "BSFile.h"

// A text member whose characters live in storage owned by the enclosing object; releasing it frees nothing.
struct FixedTextBuffer
{
    ~FixedTextBuffer() { Clear(); }

    static void Release(char*) {}

    void Clear()
    {
        if (text) {
            Release(text);
            text = nullptr;
        }
    }

    // 00
    char* text;
    // 08
    std::uint64_t lengths;
};

class BSSaveDataSystemUtilityFile : public BSFile
{
public:
    ~BSSaveDataSystemUtilityFile() override;

    // 180
    std::uint8_t unk180[0x100];
    // 280
    FixedTextBuffer fileName280;
    // 290
    std::uint8_t unk290[0x80];
    // 310
    FixedTextBuffer displayName310;
    // 320
    std::uint8_t unk320[0x400];
    // 720
    FixedTextBuffer slotPath720;
    // 730
    std::uint8_t unk730[0x100];
    // 830
    FixedTextBuffer profilePath830;
    // 840
    std::uint8_t unk840[0x118];
    // 958
    FixedTextBuffer savePath958;
    // 968
    std::uint8_t unk968[0x118];
    // A80
    FixedTextBuffer backupPath0A80;
    // A90
    std::uint8_t unk0A90[0x120];
    // BB0
    FixedTextBuffer tempPath0BB0;
};
