// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb796b0, SpanOutb796b0, Functionb796b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Ownerb796b0
{
    unsigned char unk00[56];
    std::uint32_t unk38;
};

struct SpanOutb796b0
{
    std::uint32_t unk00;
    std::uint32_t unk04;
};

void Functionb796b0(const Ownerb796b0* a_self, bool a_flag, SpanOutb796b0* a_out);  // compared: 0xb796b0
