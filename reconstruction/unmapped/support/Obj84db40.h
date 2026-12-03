// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj84db40, Function84db40, Seed84db40, Part84db40A, Part84db40B, k_source84db40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source84db40;
extern const Source84db40 k_source84db40;

std::uint32_t Seed84db40(const Source84db40* a_source);
std::uint32_t Part84db40A();
std::uint32_t Part84db40B();

class Obj84db40
{
public:
    static std::uint32_t Function84db40();
};
