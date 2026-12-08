// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x146b970 (unmapped/support/Obj146b970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146b9f0, Inner146b9f0, Vector146b9f0, Result146b9f0, Function146b9f0, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector146b9f0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result146b9f0
{
    std::uint64_t unk00;  // 00
};

class Inner146b9f0
{
public:
    Result146b9f0 Compute(Vector146b9f0 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj146b9f0
{
public:
    Result146b9f0 Function146b9f0(Vector146b9f0 a_vector, void* a_first, void* a_second);

    std::uint8_t unk00[0x10];  // 00
    Inner146b9f0   inner;        // 10
};
