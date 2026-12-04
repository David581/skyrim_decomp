// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab6740, Innerab6740, Functionab6740, inner, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Innerab6740
{
    std::uint64_t unk00;  // 00
    std::uint32_t count;  // 08
};

class Objab6740
{
public:
    std::uint32_t Functionab6740() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Innerab6740*  inner;  // 10
};
