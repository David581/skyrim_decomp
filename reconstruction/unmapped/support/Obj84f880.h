// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f880, Function84f880, Seed84f880, Part84f880A, Part84f880B, k_source84f880: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f880;

extern const Source84f880 k_source84f880;

std::uint32_t Seed84f880(const Source84f880* a_source);

std::uint32_t Part84f880A();

std::uint32_t Part84f880B();

class Obj84f880
{
public:
    static std::uint32_t Function84f880();
};
