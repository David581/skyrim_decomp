// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSLoadFormData, BGSLoadFormData::BGSLoadFormData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormData
{
public:
    BGSLoadFormData();

    std::uint64_t unk00;  // offset 0x00
    std::uint32_t unk08;  // offset 0x08
    std::uint64_t unk10;  // offset 0x10
    std::uint64_t unk18;  // offset 0x18
    std::uint16_t unk20;  // offset 0x20
    std::uint8_t  unk22;  // offset 0x22
};
static_assert(offsetof(BGSLoadFormData, unk00) == 0x00, "BGSLoadFormData::unk00 offset");
static_assert(offsetof(BGSLoadFormData, unk08) == 0x08, "BGSLoadFormData::unk08 offset");
static_assert(offsetof(BGSLoadFormData, unk10) == 0x10, "BGSLoadFormData::unk10 offset");
static_assert(offsetof(BGSLoadFormData, unk18) == 0x18, "BGSLoadFormData::unk18 offset");
static_assert(offsetof(BGSLoadFormData, unk20) == 0x20, "BGSLoadFormData::unk20 offset");
static_assert(offsetof(BGSLoadFormData, unk22) == 0x22, "BGSLoadFormData::unk22 offset");
