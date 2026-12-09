// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc6bb70 (unmapped/support/Objc6bb70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc712f0, Blockc712f0, Heapc712f0, g_heapc712f0, Functionc712f0, Handlec712f0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Blockc712f0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Heapc712f0;

extern Heapc712f0 g_heapc712f0;

class Objc712f0;

void Handlec712f0(Objc712f0* a_object, Heapc712f0* a_heap, Blockc712f0 a_block, std::uint32_t a_count);

class Objc712f0
{
public:
    void Functionc712f0(Blockc712f0 a_block, std::uint32_t a_count);
};
