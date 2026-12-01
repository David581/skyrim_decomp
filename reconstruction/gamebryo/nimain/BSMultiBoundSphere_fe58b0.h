// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSMultiBoundSphere, BSMultiBoundSphereCenter, BSMultiBoundSphereData, Functionfe58b0, unk00, unk08, unk10, center, radius, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSMultiBoundSphereCenter
{
    std::uint32_t x; // 00
    std::uint32_t y; // 04
    std::uint32_t z; // 08
};
static_assert(sizeof(BSMultiBoundSphereCenter) == 0xC, "BSMultiBoundSphereCenter size");

struct BSMultiBoundSphereData
{
    BSMultiBoundSphereCenter center; // 00
    float                    radius; // 0C
};
static_assert(sizeof(BSMultiBoundSphereData) == 0x10, "BSMultiBoundSphereData size");

class BSMultiBoundSphere
{
public:
    std::uint64_t            unk00;  // 00
    std::uint64_t            unk08;  // 08
    std::uint64_t            unk10;  // 10
    BSMultiBoundSphereCenter center; // 18
    float                    radius; // 24

    void Functionfe58b0(BSMultiBoundSphereData* a_out) const;
};
static_assert(offsetof(BSMultiBoundSphere, center) == 0x18, "center offset");
static_assert(offsetof(BSMultiBoundSphere, radius) == 0x24, "radius offset");
