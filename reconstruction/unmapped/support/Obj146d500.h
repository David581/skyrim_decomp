// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x146b970 (unmapped/support/Obj146b970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146d500, Inner146d500, Vector146d500, Result146d500, Function146d500, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector146d500
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result146d500
{
    std::uint64_t unk00;  // 00
};

class Inner146d500
{
public:
    Result146d500 Compute(Vector146d500 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj146d500
{
public:
    Result146d500 Function146d500(Vector146d500 a_vector, void* a_first, void* a_second);

    std::uint8_t unk00[0x10];  // 00
    Inner146d500   inner;        // 10
};
