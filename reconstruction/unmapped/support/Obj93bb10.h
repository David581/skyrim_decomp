// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x2f80f0 (unmapped/support/Obj2f80f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj93bb10, Part93bb10, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part93bb10
{
public:
    ~Part93bb10();

    std::uint64_t unk00;  // 00
};

class Obj93bb10
{
public:
    ~Obj93bb10();

    Part93bb10    first;   // 00
    std::uint64_t unk08;   // 08
    Part93bb10    second;  // 10
};
