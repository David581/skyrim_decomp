// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84f760, Function84f760, Seed84f760, Part84f760A, Part84f760B, k_source84f760: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84f760;

extern const Source84f760 k_source84f760;

std::uint32_t Seed84f760(const Source84f760* a_source);

std::uint32_t Part84f760A();

std::uint32_t Part84f760B();

class Obj84f760
{
public:
    static std::uint32_t Function84f760();
};
