// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// png_get_valid: CRASHLOGGER_PDB(59818@2026.10.24)
// PngValidInfo, unk00, valid: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the field this function reads is named; unk00 is an unread gap.
struct PngValidInfo
{
    std::uint64_t unk00;  // 00
    std::uint32_t valid;  // 08
};
static_assert(offsetof(PngValidInfo, valid) == 0x08, "PngValidInfo::valid offset");

std::uint32_t png_get_valid(const void* a_first, const PngValidInfo* a_info, std::uint32_t a_mask);
