// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8f00d0, Function8f00d0, Seed8f00d0, Part8f00d0A, Part8f00d0B, k_source8f00d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source8f00d0;

extern const Source8f00d0 k_source8f00d0;

std::uint32_t Seed8f00d0(const Source8f00d0* a_source);

std::uint32_t Part8f00d0A();

std::uint32_t Part8f00d0B();

class Obj8f00d0
{
public:
    static std::uint32_t Function8f00d0();
};
