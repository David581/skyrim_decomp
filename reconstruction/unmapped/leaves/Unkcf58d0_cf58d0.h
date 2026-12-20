// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unkcf58d0: STANDIN GUESS(low)
// Unkcf58d0::Functioncf58d0, Objectcf58d0, Objectcf58d0::unk00, Objectcf58d0::unk30, a_object: GUESS(low)
#pragma once

#include <cstdint>

struct Objectcf58d0
{
    std::uint8_t unk00[0x30];  // 00
    void*        unk30;        // 30
};

class Unkcf58d0
{
public:
    void* Functioncf58d0(const Objectcf58d0* a_object) const;
};
