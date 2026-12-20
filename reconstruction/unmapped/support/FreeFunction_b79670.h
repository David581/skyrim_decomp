// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Block16b79670, Ownerb79670, Outb79670, Functionb79670: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Block16b79670
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct Ownerb79670
{
    unsigned char unk00[24];
    unsigned char unk18[24];
    Block16b79670 unk30;
};

struct Outb79670
{
    Block16b79670 unk00;
    void* unk10;
    std::uint32_t unk18;
};

void Functionb79670(Ownerb79670* a_self, Outb79670* a_out);  // compared: 0xb79670
