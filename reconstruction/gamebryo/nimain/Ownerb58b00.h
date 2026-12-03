// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xf17860 (gamebryo/nimain/NiTriShapeData_f17860): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionb58b00, Ownerb58b00: GUESS(low) STANDIN
#pragma once
#include "NiTriShapeData_f17860.h"

class Ownerb58b00
{
public:
    std::uint64_t Functionb58b00();
    std::uint8_t unknown00[120];
    std::uint64_t unk78;
};
static_assert(offsetof(Ownerb58b00, unk78) == 120, "field offset");
