// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceModifierInstanceRB: EXE_RTTI
// PrintInfo, FormatBuffer118990, g_printInfoFormat181ee00, unk00, unk14, unk18, unk4C, unk50, unk54, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Writes a formatted string into a_buffer; callee at 0x118990, not compared here.
int FormatBuffer118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

extern const char g_printInfoFormat181ee00[];

class ImageSpaceModifierInstanceRB
{
public:
    // Prints five of the instance's float values into the caller's text buffer.
    void PrintInfo(char* a_dstBuf);  // compared: 0x2a5260

    std::uint8_t unk00[0x14];
    float        unk14;  // 14
    std::uint8_t unk18[0x34];
    float        unk4C;  // 4C
    float        unk50;  // 50
    float        unk54;  // 54
    float        unk58;  // 58
};
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk58) == 0x58, "unk58 offset");
