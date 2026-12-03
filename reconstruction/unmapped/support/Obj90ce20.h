// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x2f80f0 (unmapped/support/Obj2f80f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj90ce20, Part90ce20, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part90ce20
{
public:
    ~Part90ce20();

    std::uint64_t unk00;  // 00
};

class Obj90ce20
{
public:
    ~Obj90ce20();

    Part90ce20    first;   // 00
    std::uint64_t unk08;   // 08
    Part90ce20    second;  // 10
};
