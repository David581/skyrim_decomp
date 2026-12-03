// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f010, Function84f010, Seed84f010, Part84f010A, Part84f010B, k_source84f010: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f010;

extern const Source84f010 k_source84f010;

std::uint32_t Seed84f010(const Source84f010* a_source);

std::uint32_t Part84f010A();

std::uint32_t Part84f010B();

class Obj84f010
{
public:
    static std::uint32_t Function84f010();
};
