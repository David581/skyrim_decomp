// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1181c30, BSScaleformMovieLoadTask_1181c30::Function1181c30, BSScaleformMovieLoadTask_1181c30::unk00, BSScaleformMovieLoadTask_1181c30::doc, TextDoc1181c30, TextDoc1181c30::unk00, TextDoc1181c30::flags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TextDoc1181c30
{
    std::uint8_t unk00[454];  // 000
    std::uint8_t flags;         // 1c6
};
static_assert(offsetof(TextDoc1181c30, flags) == 0x1c6, "flags offset mismatch");

class BSScaleformMovieLoadTask_1181c30
{
public:
    std::uint32_t Function1181c30() const;

    std::uint8_t unk00[24];  // 00
    TextDoc1181c30* doc;       // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1181c30, doc) == 0x18, "doc offset mismatch");
