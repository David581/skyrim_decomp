// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xab0390 (leaves/IndexedAccess); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objab0260, Objab0260::Functionab0260, unk00, a_index: GUESS(low) STANDIN; the owner class is not known
#pragma once

#include <cstddef>
#include <cstdint>


// A partial view of the class that owns the function: it starts with the address of its bytes.
class Objab0260
{
public:
    std::uint8_t* Functionab0260(std::int32_t a_index) const;  // compared: 0xab0260

    std::uint8_t* unk00;  // 00
};
static_assert(sizeof(Objab0260) == 0x8, "Objab0260 size");
