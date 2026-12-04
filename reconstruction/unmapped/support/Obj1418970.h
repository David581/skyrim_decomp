// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1418970, Inner1418970, Vector1418970, Result1418970, Function1418970, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector1418970
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result1418970
{
    std::uint64_t unk00;  // 00
};

class Inner1418970
{
public:
    Result1418970 Compute(Vector1418970 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj1418970
{
public:
    Result1418970 Function1418970(Vector1418970 a_vector, void* a_first, void* a_second);

    Inner1418970* inner;  // 00
};
