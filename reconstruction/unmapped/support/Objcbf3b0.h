// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc6bb70 (unmapped/support/Objc6bb70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcbf3b0, Blockcbf3b0, Heapcbf3b0, g_heapcbf3b0, Functioncbf3b0, Handlecbf3b0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Blockcbf3b0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Heapcbf3b0;

extern Heapcbf3b0 g_heapcbf3b0;

class Objcbf3b0;

void Handlecbf3b0(Objcbf3b0* a_object, Heapcbf3b0* a_heap, Blockcbf3b0 a_block, std::uint32_t a_count);

class Objcbf3b0
{
public:
    void Functioncbf3b0(Blockcbf3b0 a_block, std::uint32_t a_count);
};
