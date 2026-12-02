// Source exposure: mixed (pinned image listing; CrashLogger PDB name; community declarations).
// Code origin: original, from the pinned image listing; the owner and member names come from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::ReadUInt32MaybeSwapped, unk00: GUESS(low)
// AlchemyItem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Placeholder class named after this file; the function below is not its member.
class AlchemyItem
{
};

class TESFile
{
public:
    std::uint8_t unk00[0x2E9];  // 00
    bool         isBigEndian;   // 2E9

    bool ReadData(void* a_buf, std::uint32_t a_size);
    bool ReadUInt32MaybeSwapped(std::uint32_t* a_value);
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian");
