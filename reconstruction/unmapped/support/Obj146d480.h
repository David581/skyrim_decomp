// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x146b970 (unmapped/support/Obj146b970): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146d480, Inner146d480, Vector146d480, Result146d480, Function146d480, Compute, inner, x, y, z, w: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Vector146d480
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Result146d480
{
    std::uint64_t unk00;  // 00
};

class Inner146d480
{
public:
    Result146d480 Compute(Vector146d480 a_vector, void* a_first, void* a_second);

    std::uint64_t unk00;  // 00
};

class Obj146d480
{
public:
    Result146d480 Function146d480(Vector146d480 a_vector, void* a_first, void* a_second);

    std::uint8_t unk00[0x10];  // 00
    Inner146d480   inner;        // 10
};
