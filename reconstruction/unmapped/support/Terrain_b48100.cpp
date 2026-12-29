// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb48100 Terrain_b48100::Sample
// CI hash: 0xb48100 ?Sample@Terrain_b48100@@QEBAXHHMMAEAT__m128@@AEAMAEAH@Z
#include "Terrain_b48100.h"

// Interpolate the terrain height on one of two triangles and report its unnormalized normal.
void Terrain_b48100::Sample(int x, int z, float u, float v, __m128& normal, float& height, int& triangle) const
{
    normal = g_initialNormal1829440;
    const auto flip = Flipped();
    if (flip.value) {
        const float nearHeight = Height(x, z);
        const float farHeight = Height(x + 1, z + 1);
        if (u > v) {
            const float corner = Height(x + 1, z);
            const float dx = corner - nearHeight;
            const float dz = farHeight - corner;
            height = nearHeight + dz * v + dx * u;
            normal.m128_f32[0] = -dx;
            normal.m128_f32[2] = -dz;
            triangle = 1;
        } else {
            const float corner = Height(x, z + 1);
            const float dx = farHeight - corner;
            const float dz = corner - nearHeight;
            height = nearHeight + dz * v + dx * u;
            normal.m128_f32[2] = -dz;
            normal.m128_f32[0] = -dx;
            triangle = 0;
        }
    } else {
        const float right = Height(x + 1, z);
        const float left = Height(x, z + 1);
        if (u + v > 1.0f) {
            const float corner = Height(x + 1, z + 1);
            const float dz = corner - right;
            const float dx = corner - left;
            height = right + dz * v + (u - 1.0f) * dx;
            normal.m128_f32[0] = -dx;
            normal.m128_f32[2] = -dz;
            triangle = 1;
        } else {
            const float corner = Height(x, z);
            const float dz = left - corner;
            const float dx = right - corner;
            height = corner + dz * v + dx * u;
            normal.m128_f32[2] = -dz;
            normal.m128_f32[0] = -dx;
            triangle = 0;
        }
    }
}
