// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1183550, BSScaleformMovieLoadTask_1183550::Function1183550, BSScaleformMovieLoadTask_1183550::unk00, BSScaleformMovieLoadTask_1183550::doc, TextDoc1183550, TextDoc1183550::SetFlag, TextDoc1183550::ClearFlag, TextDoc1183550::unk00, TextDoc1183550::flags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TextDoc1183550
{
    // Sets bit 6 of the flags byte.
    void SetFlag()
    {
        flags |= 0x40u;
    }

    // Clears bit 6 of the flags byte.
    void ClearFlag()
    {
        flags &= static_cast<std::uint8_t>(~0x40u);
    }

    std::uint8_t unk00[454];  // 000
    std::uint8_t flags;         // 1c6
};
static_assert(offsetof(TextDoc1183550, flags) == 0x1c6, "flags offset mismatch");

class BSScaleformMovieLoadTask_1183550
{
public:
    void Function1183550(std::uint32_t mode);

    std::uint8_t unk00[24];  // 00
    TextDoc1183550* doc;       // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1183550, doc) == 0x18, "doc offset mismatch");
