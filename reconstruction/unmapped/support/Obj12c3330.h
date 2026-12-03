// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c3330, Function12c3330, Target12c3330, Set, target: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Target12c3330
{
public:
    void Set(std::uint32_t a_id, void* a_value);
};

class Obj12c3330
{
public:
    void Function12c3330(const std::uint32_t& a_id, void* const& a_value);

    std::uint64_t  unk00;   // 00
    Target12c3330* target;  // 08
};
