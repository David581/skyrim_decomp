// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc6bb70 (unmapped/support/Objc6bb70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc6c030, Blockc6c030, Heapc6c030, g_heapc6c030, Functionc6c030, Handlec6c030, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Blockc6c030
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Heapc6c030;

extern Heapc6c030 g_heapc6c030;

class Objc6c030;

void Handlec6c030(Objc6c030* a_object, Heapc6c030* a_heap, Blockc6c030 a_block, std::uint32_t a_count);

class Objc6c030
{
public:
    void Functionc6c030(Blockc6c030 a_block, std::uint32_t a_count);
};
