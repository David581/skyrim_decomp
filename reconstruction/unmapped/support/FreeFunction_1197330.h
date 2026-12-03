// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// png_reset_crc: CRASHLOGGER_PDB(59818@2026.10.24)
// ResetCrcState, unk00, value238: GUESS(low); unknown fields named by their offsets
// sub_1409AC80: GUESS(low); callee signature from the call site only
#pragma once

#include <cstddef>
#include <cstdint>

struct ResetCrcState
{
    std::uint8_t  unk00[0x238];  // offset 0x00 to 0x237
    std::uint32_t value238;      // offset 0x238
};
static_assert(offsetof(ResetCrcState, value238) == 0x238, "value238 offset");

std::uint32_t sub_1409AC80(void* a_p0, std::uint32_t a_p1, std::uint32_t a_p2);

void png_reset_crc(ResetCrcState* a_object);
