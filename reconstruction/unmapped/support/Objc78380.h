// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa69c0 (unmapped/support/Objaa69c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc78380, Resultc78380, Countc78380, Functionc78380, limit, fits: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Resultc78380
{
    bool fits;  // 00
};

class Objc78380;

std::int32_t Countc78380(Objc78380* a_object, void* a_value);

class Objc78380
{
public:
    Resultc78380 Functionc78380(void* a_value);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
