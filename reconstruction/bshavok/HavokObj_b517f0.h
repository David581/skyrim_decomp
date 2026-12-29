// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched HavokObj_c480e0 reconstruction in #5268 (454fcbd3cd).
// HavokObj_b517f0, base, unk08, Element_b517f0, first, second: GUESS(low) STANDIN; the release sizes suggest element widths, but their types and owner are unknown.
// HavokOwnedBuffer: shared with HavokObj_ae0a60.h, labelled there
#pragma once

#include "HavokObj_ae0a60.h"

struct Element_b517f0;

class HavokObj_b517f0
{
public:
    ~HavokObj_b517f0();

    BaseObj_c480e0 base;
    std::uint8_t unk08[0x28];
    HavokOwnedBuffer<Element_b517f0, 16> first;
    HavokOwnedBuffer<std::uint32_t> second;
};
static_assert(offsetof(HavokObj_b517f0, first) == 0x30, "first array offset");
static_assert(offsetof(HavokObj_b517f0, second) == 0x40, "second array offset");
