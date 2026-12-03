// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSBlockBashData, BGSBlockBashData::BGSBlockBashData: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BGSBlockBashData, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class BGSBlockBashData
{
public:
    virtual ~BGSBlockBashData();  // 00

    BGSBlockBashData();

    std::uint64_t unk08;  // 08 unknown field named by its offset
    std::uint64_t unk10;  // 10 unknown field named by its offset
};
static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData size");
