// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84e560, Function84e560, Seed84e560, Part84e560A, Part84e560B, k_source84e560: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84e560;

extern const Source84e560 k_source84e560;

std::uint32_t Seed84e560(const Source84e560* a_source);

std::uint32_t Part84e560A();

std::uint32_t Part84e560B();

class Obj84e560
{
public:
    static std::uint32_t Function84e560();
};
