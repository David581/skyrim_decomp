// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa69c0 (unmapped/support/Objaa69c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objac53c0, Resultac53c0, Countac53c0, Functionac53c0, limit, fits: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Resultac53c0
{
    bool fits;  // 00
};

class Objac53c0;

std::int32_t Countac53c0(Objac53c0* a_object, void* a_value);

class Objac53c0
{
public:
    Resultac53c0 Functionac53c0(void* a_value);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
