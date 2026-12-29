// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// OptionalOwner_129e2c0, unk00, unk08, unk10, unk20, unk30, unk40, unk140, unk158, buffer, WordPair129e2c0: GUESS(low); the class that the destructor belongs to is not known
// Optional1277fb0, Buffer126dff0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "Optional1277fb0.h"

// A value of two words.
struct WordPair129e2c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Six values that may be missing and a buffer.
class OptionalOwner_129e2c0
{
public:
    ~OptionalOwner_129e2c0();  // compared: 0x129e2c0

    Optional1277fb0<std::uint32_t>   unk00;        // 000
    Optional1277fb0<std::uint32_t>   unk08;        // 008
    Optional1277fb0<std::uint64_t>   unk10;        // 010
    Optional1277fb0<std::uint64_t>   unk20;        // 020
    Optional1277fb0<std::uint64_t>   unk30;        // 030
    std::uint64_t                    unk40[0x20];  // 040
    Optional1277fb0<WordPair129e2c0> unk140;       // 140
    std::uint64_t                    unk158[2];    // 158
    Buffer126dff0                    buffer;       // 168
};
static_assert(offsetof(OptionalOwner_129e2c0, buffer) == 0x168, "OptionalOwner_129e2c0::buffer offset");
