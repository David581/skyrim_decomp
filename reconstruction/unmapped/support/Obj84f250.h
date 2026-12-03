// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f250, Function84f250, Seed84f250, Part84f250A, Part84f250B, k_source84f250: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f250;

extern const Source84f250 k_source84f250;

std::uint32_t Seed84f250(const Source84f250* a_source);

std::uint32_t Part84f250A();

std::uint32_t Part84f250B();

class Obj84f250
{
public:
    static std::uint32_t Function84f250();
};
