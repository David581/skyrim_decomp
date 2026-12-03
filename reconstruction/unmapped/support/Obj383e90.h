// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24a6c0 (unmapped/support/Obj24a6c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj383e90, Part383e90, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part383e90
{
public:
    ~Part383e90();

    std::uint64_t unk00;  // 00
};

class Obj383e90
{
public:
    ~Obj383e90();

    Part383e90 first;   // 00
    Part383e90 second;  // 08
};
