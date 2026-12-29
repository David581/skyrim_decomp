// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched HavokObj_c480e0 reconstruction in #5268 (454fcbd3cd).
// HavokObj_10d1480, base, unk08, first, second: GUESS(low) STANDIN; the release sizes suggest element widths, but their types and owner are unknown.
// HavokOwnedBuffer: shared with HavokObj_ae0a60.h, labelled there
#pragma once

#include "HavokObj_ae0a60.h"

class HavokObj_10d1480
{
public:
    ~HavokObj_10d1480();

    BaseObj_c480e0 base;
    std::uint8_t unk08[0x10];
    HavokOwnedBuffer<std::uint64_t> first;
    HavokOwnedBuffer<std::uint64_t> second;
};
static_assert(offsetof(HavokObj_10d1480, first) == 0x18, "first array offset");
static_assert(offsetof(HavokObj_10d1480, second) == 0x28, "second array offset");
