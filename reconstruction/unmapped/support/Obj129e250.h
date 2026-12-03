// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24a6c0 (unmapped/support/Obj24a6c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129e250, Part129e250, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part129e250
{
public:
    ~Part129e250();

    std::uint64_t unk00;  // 00
};

class Obj129e250
{
public:
    ~Obj129e250();

    Part129e250 first;   // 00
    Part129e250 second;  // 08
};
