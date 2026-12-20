// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1182e10, BSScaleformMovieLoadTask_1182e10::Function1182e10, BSScaleformMovieLoadTask_1182e10::unk00, BSScaleformMovieLoadTask_1182e10::doc, TextDoc1182e10, TextDoc1182e10::unk00, TextDoc1182e10::alignFlags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TextDoc1182e10
{
    std::uint8_t unk00[452];  // 000
    std::uint8_t alignFlags;    // 1c4
};
static_assert(offsetof(TextDoc1182e10, alignFlags) == 0x1c4, "alignFlags offset mismatch");

class BSScaleformMovieLoadTask_1182e10
{
public:
    std::uint32_t Function1182e10() const;

    std::uint8_t unk00[24];  // 00
    TextDoc1182e10* doc;       // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1182e10, doc) == 0x18, "doc offset mismatch");
