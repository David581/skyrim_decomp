// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f910, Function84f910, Seed84f910, Part84f910A, Part84f910B, k_source84f910: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f910;

extern const Source84f910 k_source84f910;

std::uint32_t Seed84f910(const Source84f910* a_source);

std::uint32_t Part84f910A();

std::uint32_t Part84f910B();

class Obj84f910
{
public:
    static std::uint32_t Function84f910();
};
