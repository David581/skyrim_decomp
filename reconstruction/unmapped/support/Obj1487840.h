// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1418970 (unmapped/support/Obj1418970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1487840, Inner1487840, Vector1487840, Result1487840, Function1487840, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector1487840
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result1487840
{
    std::uint64_t unk00;  // 00
};

class Inner1487840
{
public:
    Result1487840 Compute(Vector1487840 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj1487840
{
public:
    Result1487840 Function1487840(Vector1487840 a_vector, void* a_first, void* a_second);

    Inner1487840* inner;  // 00
};
