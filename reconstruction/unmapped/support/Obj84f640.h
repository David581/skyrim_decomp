// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f640, Function84f640, Seed84f640, Part84f640A, Part84f640B, k_source84f640: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f640;

extern const Source84f640 k_source84f640;

std::uint32_t Seed84f640(const Source84f640* a_source);

std::uint32_t Part84f640A();

std::uint32_t Part84f640B();

class Obj84f640
{
public:
    static std::uint32_t Function84f640();
};
