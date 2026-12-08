// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc671c0 (unmapped/support/Objc671c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc71250, Keyc71250, Resultc71250, Countc71250, Functionc71250, limit, fits, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Keyc71250
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Resultc71250
{
    bool fits;  // 00
};

class Objc71250;

std::int32_t Countc71250(Objc71250* a_object, Keyc71250 a_key);

class Objc71250
{
public:
    Resultc71250 Functionc71250(Keyc71250 a_key);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
