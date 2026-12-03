// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8500f0, Function8500f0, Seed8500f0, Part8500f0A, Part8500f0B, k_source8500f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source8500f0;

extern const Source8500f0 k_source8500f0;

std::uint32_t Seed8500f0(const Source8500f0* a_source);

std::uint32_t Part8500f0A();

std::uint32_t Part8500f0B();

class Obj8500f0
{
public:
    static std::uint32_t Function8500f0();
};
