// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc671c0 (unmapped/support/Objc671c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc6bf90, Keyc6bf90, Resultc6bf90, Countc6bf90, Functionc6bf90, limit, fits, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Keyc6bf90
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Resultc6bf90
{
    bool fits;  // 00
};

class Objc6bf90;

std::int32_t Countc6bf90(Objc6bf90* a_object, Keyc6bf90 a_key);

class Objc6bf90
{
public:
    Resultc6bf90 Functionc6bf90(Keyc6bf90 a_key);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
