// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x146b970 (unmapped/support/Obj146b970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146d540, Inner146d540, Vector146d540, Result146d540, Function146d540, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector146d540
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result146d540
{
    std::uint64_t unk00;  // 00
};

class Inner146d540
{
public:
    Result146d540 Compute(Vector146d540 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj146d540
{
public:
    Result146d540 Function146d540(Vector146d540 a_vector, void* a_first, void* a_second);

    std::uint8_t unk00[0x10];  // 00
    Inner146d540   inner;        // 10
};
