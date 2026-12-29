// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body is the one of its twin 0xe91580
// SPDX-License-Identifier: CC0-1.0
// Functione91530, Hoste91530, val8, unk00, a_lhs, a_rhs: GUESS(low) STANDIN
// unk04: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste91530
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    float         val8;   // 08
};
static_assert(offsetof(Hoste91530, val8) == 0x8, "value offset");

bool Functione91530(const Hoste91530* a_lhs, const Hoste91530* a_rhs);  // compared: 0xe91530
