// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj850060, Function850060, Seed850060, Part850060A, Part850060B, k_source850060: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source850060;

extern const Source850060 k_source850060;

std::uint32_t Seed850060(const Source850060* a_source);

std::uint32_t Part850060A();

std::uint32_t Part850060B();

class Obj850060
{
public:
    static std::uint32_t Function850060();
};
