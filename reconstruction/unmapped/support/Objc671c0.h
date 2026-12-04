// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc671c0, Keyc671c0, Resultc671c0, Countc671c0, Functionc671c0, limit, fits, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Keyc671c0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Resultc671c0
{
    bool fits;  // 00
};

class Objc671c0;
std::int32_t Countc671c0(Objc671c0* a_object, Keyc671c0 a_key);

class Objc671c0
{
public:
    Resultc671c0 Functionc671c0(Keyc671c0 a_key);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
