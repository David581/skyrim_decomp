// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// png_set_interlace_handling: CRASHLOGGER_PDB(59818@2026.10.24)
// InterlaceHandlingObject, flags154, enabled253, unk00, unk158: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// InterlaceHandlingObject, flags154, enabled253, unk00, unk158: GUESS(low)
struct InterlaceHandlingObject
{
    std::uint8_t  unk00[0x154];  // offset 0x000, unknown region
    std::uint32_t flags154;      // offset 0x154
    std::uint8_t  unk158[0xFB];  // offset 0x158, unknown region
    std::uint8_t  enabled253;    // offset 0x253
};
static_assert(offsetof(InterlaceHandlingObject, flags154) == 0x154, "flags154 offset");
static_assert(offsetof(InterlaceHandlingObject, enabled253) == 0x253, "enabled253 offset");

// png_set_interlace_handling: CRASHLOGGER_PDB(59818@2026.10.24)
std::uint32_t png_set_interlace_handling(InterlaceHandlingObject* a_object);
