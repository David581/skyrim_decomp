// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24a6c0 (unmapped/support/Obj24a6c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc3f470, Partc3f470, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Partc3f470
{
public:
    ~Partc3f470();

    std::uint64_t unk00;  // 00
};

class Objc3f470
{
public:
    ~Objc3f470();

    Partc3f470 first;   // 00
    Partc3f470 second;  // 08
};
