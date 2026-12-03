// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84e200, Function84e200, Seed84e200, Part84e200A, Part84e200B, k_source84e200: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84e200;

extern const Source84e200 k_source84e200;

std::uint32_t Seed84e200(const Source84e200* a_source);

std::uint32_t Part84e200A();

std::uint32_t Part84e200B();

class Obj84e200
{
public:
    static std::uint32_t Function84e200();
};
