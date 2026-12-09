// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd94c20 (unmapped/support/Objd94c20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obje436f0, Ownere436f0, Functione436f0, owner, index, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Ownere436f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
};

// A position in the owner's list.
class Obje436f0
{
public:
    bool Functione436f0() const;

    Ownere436f0* owner;  // 00
    std::int64_t index;  // 08
};
