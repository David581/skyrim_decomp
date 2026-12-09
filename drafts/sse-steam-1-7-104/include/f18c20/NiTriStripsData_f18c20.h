// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData, NiTriBasedGeomData, NiGeometryData, NiObject: EXE_RTTI
// NiTriBasedGeomData::NiTriBasedGeomData, NiTriStripsData::numStrips, NiTriStripsData::stripLengths, NiTriStripsData::stripLists: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint2, NiPoint3, NiColorA, DataFlags, vertexTotal, positions, normalVectors, vertexColors, uvCoords, uvSetCount, flags, triangleTotal, stripCount, stripSizes, stripIndices, unk08, unk10, pad72: GUESS(low)
// Adapted bodies: none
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
    std::uint64_t unk08;
};

class NiGeometryData : public NiObject
{
public:
    enum class DataFlags : std::uint32_t;
};

class NiTriBasedGeomData : public NiGeometryData
{
public:
    NiTriBasedGeomData(std::uint16_t vertexTotal, NiPoint3* positions, NiPoint3* normalVectors, NiColorA* vertexColors, NiPoint2* uvCoords, std::uint16_t uvSetCount, DataFlags flags, std::uint16_t triangleTotal);
    ~NiTriBasedGeomData() override;

    // 10: the vertex arrays, bound, flags and the triangle count
    std::uint8_t unk10[0x60];
};
static_assert(0x70 == sizeof(NiTriBasedGeomData), "triangle data base ends at 0x70");

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    // Strip data with normalVectors, colours and flags but no texture coordinates.
    NiTriStripsData(std::uint16_t vertexTotal, NiPoint3* positions, NiPoint3* normalVectors, NiColorA* vertexColors, DataFlags flags, std::uint16_t triangleTotal, std::uint16_t stripCount, std::uint16_t* stripSizes, std::uint16_t* stripIndices);

    // 70
    std::uint16_t stripCount;
    // 72
    std::uint8_t pad72[0x6];
    // 78
    std::uint16_t* stripLengths;
    // 80
    std::uint16_t* stripLists;
};
static_assert(0x88 == sizeof(NiTriStripsData), "strip data takes 0x88 bytes");
