// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1418970 (unmapped/support/Obj1418970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1486e70, Inner1486e70, Vector1486e70, Result1486e70, Function1486e70, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector1486e70
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result1486e70
{
    std::uint64_t unk00;  // 00
};

class Inner1486e70
{
public:
    Result1486e70 Compute(Vector1486e70 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj1486e70
{
public:
    Result1486e70 Function1486e70(Vector1486e70 a_vector, void* a_first, void* a_second);

    Inner1486e70* inner;  // 00
};
