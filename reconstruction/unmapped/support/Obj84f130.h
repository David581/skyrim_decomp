// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f130, Function84f130, Seed84f130, Part84f130A, Part84f130B, k_source84f130: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f130;

extern const Source84f130 k_source84f130;

std::uint32_t Seed84f130(const Source84f130* a_source);

std::uint32_t Part84f130A();

std::uint32_t Part84f130B();

class Obj84f130
{
public:
    static std::uint32_t Function84f130();
};
