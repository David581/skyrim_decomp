// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd94c20, Ownerd94c20, Functiond94c20, owner, index, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Ownerd94c20
{
    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
};

// A position in the owner's list.
class Objd94c20
{
public:
    bool Functiond94c20() const;

    Ownerd94c20* owner;  // 00
    std::int64_t index;  // 08
};
