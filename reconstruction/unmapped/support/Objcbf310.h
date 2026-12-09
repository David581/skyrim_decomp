// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc671c0 (unmapped/support/Objc671c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcbf310, Keycbf310, Resultcbf310, Countcbf310, Functioncbf310, limit, fits, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Keycbf310
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Resultcbf310
{
    bool fits;  // 00
};

class Objcbf310;

std::int32_t Countcbf310(Objcbf310* a_object, Keycbf310 a_key);

class Objcbf310
{
public:
    Resultcbf310 Functioncbf310(Keycbf310 a_key);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
