// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8f0670, Function8f0670, Seed8f0670, Part8f0670A, Part8f0670B, k_source8f0670: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source8f0670;

extern const Source8f0670 k_source8f0670;

std::uint32_t Seed8f0670(const Source8f0670* a_source);

std::uint32_t Part8f0670A();

std::uint32_t Part8f0670B();

class Obj8f0670
{
public:
    static std::uint32_t Function8f0670();
};
