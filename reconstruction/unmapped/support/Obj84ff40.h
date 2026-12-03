// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj84ff40, Function84ff40, Seed84ff40, Part84ff40A, Part84ff40B, k_source84ff40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84ff40;

extern const Source84ff40 k_source84ff40;

std::uint32_t Seed84ff40(const Source84ff40* a_source);

std::uint32_t Part84ff40A();

std::uint32_t Part84ff40B();

class Obj84ff40
{
public:
    static std::uint32_t Function84ff40();
};
