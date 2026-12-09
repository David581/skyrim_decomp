// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1418970 (unmapped/support/Obj1418970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1486ef0, Inner1486ef0, Vector1486ef0, Result1486ef0, Function1486ef0, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector1486ef0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result1486ef0
{
    std::uint64_t unk00;  // 00
};

class Inner1486ef0
{
public:
    Result1486ef0 Compute(Vector1486ef0 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj1486ef0
{
public:
    Result1486ef0 Function1486ef0(Vector1486ef0 a_vector, void* a_first, void* a_second);

    Inner1486ef0* inner;  // 00
};
