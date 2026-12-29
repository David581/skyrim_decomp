// Source exposure: mixed (pinned image listing and Fallout 3 sibling code through the shared project reconstructions).
// Code origin: original declarations for the pinned image with the quaternion formula adapted in the implementation.
// SPDX-License-Identifier: CC0-1.0
// ParticleTransforms_f15820, Update, Point, Rotation, Mesh, MeshList, child, position, rotation, scale, size, radius, count, meshes: GUESS(low) STANDIN; inferred from transform arithmetic and indexed child access
// w, x, y, z, first, second, third, unk00, unk38, unk50, unk7E: GUESS(low); quaternion component order and unobserved regions
#pragma once

#include <cstdint>

struct ParticleTransforms_f15820
{
    struct Point
    {
        float x;
        float y;
        float z;
    };

    struct Rotation
    {
        float w;
        float x;
        float y;
        float z;
    };

    struct Mesh
    {
        std::uint8_t unk00[0x48];
        Point first;
        Point second;
        Point third;
        Point position;
        float scale;
    };

    struct MeshList
    {
        std::uint8_t unk00[0x118];
        Mesh** child;
    };

    std::uint8_t unk00[0x28];
    Rotation* rotation;
    Point* position;
    std::uint8_t unk38[8];
    float* radius;
    float* size;
    std::uint8_t unk50[0x2c];
    std::uint16_t count;
    std::uint8_t unk7E[0x12];
    MeshList* meshes;

    void Update();
};
