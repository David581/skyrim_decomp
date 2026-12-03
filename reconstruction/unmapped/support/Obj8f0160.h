// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8f0160, Function8f0160, Seed8f0160, Part8f0160A, Part8f0160B, k_source8f0160: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source8f0160;

extern const Source8f0160 k_source8f0160;

std::uint32_t Seed8f0160(const Source8f0160* a_source);

std::uint32_t Part8f0160A();

std::uint32_t Part8f0160B();

class Obj8f0160
{
public:
    static std::uint32_t Function8f0160();
};
