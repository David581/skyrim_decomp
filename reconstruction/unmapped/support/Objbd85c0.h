// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24a6c0 (unmapped/support/Obj24a6c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbd85c0, Partbd85c0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Partbd85c0
{
public:
    ~Partbd85c0();

    std::uint64_t unk00;  // 00
};

class Objbd85c0
{
public:
    ~Objbd85c0();

    Partbd85c0 first;   // 00
    Partbd85c0 second;  // 08
};
