// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingStreamLoadGame, PathingStreamLoadGame::GetDynamicDataVersionNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// apLoadGameBuffer: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01
};

class PathingStreamLoadGame
{
public:
    std::uint32_t GetDynamicDataVersionNumber();

    std::uint64_t       unk00;             // 00
    BGSLoadGameBuffer*  apLoadGameBuffer;  // 08
};
static_assert(offsetof(PathingStreamLoadGame, apLoadGameBuffer) == 0x08, "apLoadGameBuffer offset");
