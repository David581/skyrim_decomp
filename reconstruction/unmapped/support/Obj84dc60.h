// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84dc60, Function84dc60, Seed84dc60, Part84dc60A, Part84dc60B, k_source84dc60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84dc60;

extern const Source84dc60 k_source84dc60;

std::uint32_t Seed84dc60(const Source84dc60* a_source);

std::uint32_t Part84dc60A();

std::uint32_t Part84dc60B();

class Obj84dc60
{
public:
    static std::uint32_t Function84dc60();
};
