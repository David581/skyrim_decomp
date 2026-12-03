// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x2f80f0 (unmapped/support/Obj2f80f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj126ee10, Part126ee10, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part126ee10
{
public:
    ~Part126ee10();

    std::uint64_t unk00;  // 00
};

class Obj126ee10
{
public:
    ~Obj126ee10();

    Part126ee10    first;   // 00
    std::uint64_t unk08;   // 08
    Part126ee10    second;  // 10
};
