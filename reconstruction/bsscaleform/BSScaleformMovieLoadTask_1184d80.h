// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1184d80, BSScaleformMovieLoadTask_1184d80::Function1184d80, BSScaleformMovieLoadTask_1184d80::unk00, BSScaleformMovieLoadTask_1184d80::doc, TextDoc1184d80, TextDoc1184d80::unk00, TextDoc1184d80::alignFlags, TextDoc1184d80::unk1c5, TextDoc1184d80::dirtyFlags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TextDoc1184d80
{
    std::uint8_t unk00[452];  // 000
    std::uint8_t alignFlags;    // 1c4
    std::uint8_t unk1c5[3];  // 1c5
    std::uint8_t dirtyFlags;    // 1c8
};
static_assert(offsetof(TextDoc1184d80, alignFlags) == 0x1c4, "alignFlags offset mismatch");
static_assert(offsetof(TextDoc1184d80, dirtyFlags) == 0x1c8, "dirtyFlags offset mismatch");

class BSScaleformMovieLoadTask_1184d80
{
public:
    void Function1184d80(std::uint32_t mode);

    std::uint8_t unk00[24];  // 00
    TextDoc1184d80* doc;       // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1184d80, doc) == 0x18, "doc offset mismatch");
