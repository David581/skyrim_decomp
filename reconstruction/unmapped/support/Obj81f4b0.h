// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj81f4b0, Obj81f4b0::Function81f4b0, Callee81f240, a_key, PtrA81f4b0, PtrA81f4b0::unk00, PtrA81f4b0::unk08, PtrA81f4b0::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA81f4b0;

struct PtrA81f4b0
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
};


// A partial view of the class that owns the function.
class Obj81f4b0
{
public:
    void Function81f4b0(void* a_key);  // compared: 0x81f4b0

    // guess: finds the entry for the key.
    PtrA81f4b0* Callee81f240(void* a_key);  // callee at 0x81f240, declared only
};
