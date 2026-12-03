// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84ec20, Function84ec20, Seed84ec20, Part84ec20A, Part84ec20B, k_source84ec20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84ec20;

extern const Source84ec20 k_source84ec20;

std::uint32_t Seed84ec20(const Source84ec20* a_source);

std::uint32_t Part84ec20A();

std::uint32_t Part84ec20B();

class Obj84ec20
{
public:
    static std::uint32_t Function84ec20();
};
