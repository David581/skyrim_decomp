// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x5ec790 (unmapped/leaves/Unk5ec790_5ec790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1c7cf0: STANDIN GUESS(low)
// Unk1c7cf0::Function1c7cf0: GUESS(low)
// Unk1c7cf0::unknown0, Unk1c7cf0::value, Link1c7cf0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Link1c7cf0 { void* link; };

class Unk1c7cf0
{
public:
    void* Function1c7cf0();
    std::uint8_t unknown0[8];
    Link1c7cf0* value;
};

static_assert(offsetof(Unk1c7cf0, value) == 8, "field offset");
