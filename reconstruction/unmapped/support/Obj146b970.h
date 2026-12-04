// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj146b970, Inner146b970, Vector146b970, Result146b970, Function146b970, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector146b970
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result146b970
{
    std::uint64_t unk00;  // 00
};

class Inner146b970
{
public:
    Result146b970 Compute(Vector146b970 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj146b970
{
public:
    Result146b970 Function146b970(Vector146b970 a_vector, void* a_first, void* a_second);

    std::uint8_t unk00[0x10];  // 00
    Inner146b970   inner;        // 10
};
