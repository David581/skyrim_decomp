// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84fd00, Function84fd00, Seed84fd00, Part84fd00A, Part84fd00B, k_source84fd00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84fd00;

extern const Source84fd00 k_source84fd00;

std::uint32_t Seed84fd00(const Source84fd00* a_source);

std::uint32_t Part84fd00A();

std::uint32_t Part84fd00B();

class Obj84fd00
{
public:
    static std::uint32_t Function84fd00();
};
