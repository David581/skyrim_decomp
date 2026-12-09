// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc6bb70 (unmapped/support/Objc6bb70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc70f40, Blockc70f40, Heapc70f40, g_heapc70f40, Functionc70f40, Handlec70f40, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Blockc70f40
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Heapc70f40;

extern Heapc70f40 g_heapc70f40;

class Objc70f40;

void Handlec70f40(Objc70f40* a_object, Heapc70f40* a_heap, Blockc70f40 a_block, std::uint32_t a_count);

class Objc70f40
{
public:
    void Functionc70f40(Blockc70f40 a_block, std::uint32_t a_count);
};
