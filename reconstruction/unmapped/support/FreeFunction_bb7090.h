// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Statebb7090, Helperbb72f0_bb7090, Functionbb7090: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Statebb7090
{
    unsigned char unk00[114];
    std::uint8_t unk72;
    unsigned char unk73;
    std::uint32_t unk74;
    std::int8_t unk78;
};

void Helperbb72f0_bb7090(Statebb7090* a_self);

void Functionbb7090(Statebb7090* a_self);  // compared: 0xbb7090
