// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84ee60, Function84ee60, Seed84ee60, Part84ee60A, Part84ee60B, k_source84ee60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84ee60;

extern const Source84ee60 k_source84ee60;

std::uint32_t Seed84ee60(const Source84ee60* a_source);

std::uint32_t Part84ee60A();

std::uint32_t Part84ee60B();

class Obj84ee60
{
public:
    static std::uint32_t Function84ee60();
};
