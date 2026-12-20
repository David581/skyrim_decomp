// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Indexb3cd80, Tableb3cd80, Functionb3cd80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Indexb3cd80 {
    unsigned char unk00[24];
    std::int32_t unk18;
};

struct Tableb3cd80 {
    unsigned char unk00[544];
    std::uint32_t unk220[1];
};

std::uint32_t Functionb3cd80(const void*, const void*, const Indexb3cd80* const* a_idx, const Tableb3cd80* const* a_table);  // compared: 0xb3cd80
