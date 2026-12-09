// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x147b50 (unmapped/support/Obj147b50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objee9970, Argee9970, Functionee9970, Handleee9970, enabled, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Argee9970
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
};

void Handleee9970(void* a_value);

class Objee9970
{
public:
    void Functionee9970(Argee9970* a_arg);

    std::uint8_t unk00[0x20];  // 00
    bool         enabled;      // 20
};
