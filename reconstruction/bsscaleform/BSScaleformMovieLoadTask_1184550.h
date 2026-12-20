// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1184550, BSScaleformMovieLoadTask_1184550::Function1184550, BSScaleformMovieLoadTask_1184550::unk00, BSScaleformMovieLoadTask_1184550::doc, TextDoc1184550, TextDoc1184550::SetFlag, TextDoc1184550::ClearFlag, TextDoc1184550::unk00, TextDoc1184550::flags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TextDoc1184550
{
    // Sets bit 2 of the flags byte.
    void SetFlag()
    {
        flags |= 0x04u;
    }

    // Clears bit 2 of the flags byte.
    void ClearFlag()
    {
        flags &= static_cast<std::uint8_t>(~0x04u);
    }

    std::uint8_t unk00[454];  // 000
    std::uint8_t flags;         // 1c6
};
static_assert(offsetof(TextDoc1184550, flags) == 0x1c6, "flags offset mismatch");

class BSScaleformMovieLoadTask_1184550
{
public:
    void Function1184550(bool enable);

    std::uint8_t unk00[24];  // 00
    TextDoc1184550* doc;       // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1184550, doc) == 0x18, "doc offset mismatch");
