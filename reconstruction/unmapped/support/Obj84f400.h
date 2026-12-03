// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f400, Function84f400, Seed84f400, Part84f400A, Part84f400B, k_source84f400: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f400;

extern const Source84f400 k_source84f400;

std::uint32_t Seed84f400(const Source84f400* a_source);

std::uint32_t Part84f400A();

std::uint32_t Part84f400B();

class Obj84f400
{
public:
    static std::uint32_t Function84f400();
};
