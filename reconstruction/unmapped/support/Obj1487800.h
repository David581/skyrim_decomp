// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1418970 (unmapped/support/Obj1418970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1487800, Inner1487800, Vector1487800, Result1487800, Function1487800, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector1487800
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result1487800
{
    std::uint64_t unk00;  // 00
};

class Inner1487800
{
public:
    Result1487800 Compute(Vector1487800 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj1487800
{
public:
    Result1487800 Function1487800(Vector1487800 a_vector, void* a_first, void* a_second);

    Inner1487800* inner;  // 00
};
