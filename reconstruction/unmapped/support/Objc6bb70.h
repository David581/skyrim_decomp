// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc6bb70, Blockc6bb70, Heapc6bb70, g_heapc6bb70, Functionc6bb70, Handlec6bb70, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Blockc6bb70
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Heapc6bb70;
extern Heapc6bb70 g_heapc6bb70;

class Objc6bb70;
void Handlec6bb70(Objc6bb70* a_object, Heapc6bb70* a_heap, Blockc6bb70 a_block, std::uint32_t a_count);

class Objc6bb70
{
public:
    void Functionc6bb70(Blockc6bb70 a_block, std::uint32_t a_count);
};
