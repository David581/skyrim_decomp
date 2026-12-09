// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1418970 (unmapped/support/Obj1418970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14189c0, Inner14189c0, Vector14189c0, Result14189c0, Function14189c0, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector14189c0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result14189c0
{
    std::uint64_t unk00;  // 00
};

class Inner14189c0
{
public:
    Result14189c0 Compute(Vector14189c0 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj14189c0
{
public:
    Result14189c0 Function14189c0(Vector14189c0 a_vector, void* a_first, void* a_second);

    Inner14189c0* inner;  // 00
};
