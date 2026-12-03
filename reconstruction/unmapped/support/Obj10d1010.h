// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24a6c0 (unmapped/support/Obj24a6c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj10d1010, Part10d1010, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part10d1010
{
public:
    ~Part10d1010();

    std::uint64_t unk00;  // 00
};

class Obj10d1010
{
public:
    ~Obj10d1010();

    Part10d1010 first;   // 00
    Part10d1010 second;  // 08
};
