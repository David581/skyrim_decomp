// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc6bb70 (unmapped/support/Objc6bb70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcbf0c0, Blockcbf0c0, Heapcbf0c0, g_heapcbf0c0, Functioncbf0c0, Handlecbf0c0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Blockcbf0c0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Heapcbf0c0;

extern Heapcbf0c0 g_heapcbf0c0;

class Objcbf0c0;

void Handlecbf0c0(Objcbf0c0* a_object, Heapcbf0c0* a_heap, Blockcbf0c0 a_block, std::uint32_t a_count);

class Objcbf0c0
{
public:
    void Functioncbf0c0(Blockcbf0c0 a_block, std::uint32_t a_count);
};
