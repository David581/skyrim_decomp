// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f520, Function84f520, Seed84f520, Part84f520A, Part84f520B, k_source84f520: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f520;

extern const Source84f520 k_source84f520;

std::uint32_t Seed84f520(const Source84f520* a_source);

std::uint32_t Part84f520A();

std::uint32_t Part84f520B();

class Obj84f520
{
public:
    static std::uint32_t Function84f520();
};
