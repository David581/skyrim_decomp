// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Terrain_b48100, Flag, Height, Flipped, Sample: GUESS(low) STANDIN; height grid and choice of cell diagonal
// value, x, z, u, v, normal, height, triangle, flip, nearHeight, farHeight, corner, dx, dz, right, left, g_initialNormal1829440: GUESS(low)
#pragma once

#include <intrin.h>

extern const __m128 g_initialNormal1829440;

struct Terrain_b48100
{
    struct Flag
    {
        bool value;
    };

    virtual ~Terrain_b48100();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual float Height(int x, int z) const;
    virtual Flag Flipped() const;

    void Sample(int x, int z, float u, float v, __m128& normal, float& height, int& triangle) const;
};
