// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData, NiTriBasedGeomData, NiGeometryData, NiObject: EXE_RTTI
// NiTriBasedGeomData::NiTriBasedGeomData, NiTriStripsData::NiTriStripsData, numStrips, stripLengths, stripLists, NiPoint3, NiPoint2, NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// vertexCount, vertices, normals, colors, textureCoords, textureSets, geometryFlags, triangleCount, stripCount, gap08, gap72: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint2;
class NiPoint3;
class NiColorA;

class NiObject
{
public:
    virtual ~NiObject();

    // 08
    std::uint8_t gap08[0x8];
};

class NiGeometryData : public NiObject
{
public:
    // 10
    std::uint8_t gap10[0x58];
};

class NiTriBasedGeomData : public NiGeometryData
{
public:
    NiTriBasedGeomData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals, NiColorA* colors,
        NiPoint2* textureCoords, std::uint16_t textureSets, std::uint32_t geometryFlags, std::uint16_t triangleCount);

    // 68
    std::uint8_t gap68[0x8];
};

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals, NiColorA* colors,
        NiPoint2* textureCoords, std::uint32_t geometryFlags, std::uint16_t triangleCount, std::uint16_t stripCount,
        std::uint16_t* lengths, std::uint16_t* lists);
    ~NiTriStripsData() override;

    // 70
    std::uint16_t numStrips;
    // 72
    std::uint8_t gap72[0x6];
    // 78
    std::uint16_t* stripLengths;
    // 80
    std::uint16_t* stripLists;
};
static_assert(offsetof(NiTriStripsData, numStrips) == 0x70, "strip count sits after the triangle data");
static_assert(sizeof(NiTriStripsData) == 0x88, "strips data spans 0x88 bytes");
