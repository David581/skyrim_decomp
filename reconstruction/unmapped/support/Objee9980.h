// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x147b50 (unmapped/support/Obj147b50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objee9980, Argee9980, Functionee9980, Handleee9980, enabled, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Argee9980
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
};

void Handleee9980(void* a_value);

class Objee9980
{
public:
    void Functionee9980(Argee9980* a_arg);

    std::uint8_t unk00[0x20];  // 00
    bool         enabled;      // 20
};
