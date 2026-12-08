// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTriShapeData, NiTriBasedGeomData: EXE_RTTI
// NiTriBasedGeomData::NiTriBasedGeomData, NiTriShapeData::NiTriShapeData, NiTriShapeData::triListLength, NiTriShapeData::triList, NiPoint3, NiPoint2, NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// vertexCount, positions, normals, colors, uvs, uvSetCount, tangentSpaceMode, triangleCount, indices, unk08, unk74: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3;
struct NiPoint2;
struct NiColorA;

class NiTriBasedGeomData
{
public:
    NiTriBasedGeomData(std::uint16_t vertexCount, NiPoint3* positions, NiPoint3* normals, NiColorA* colors, NiPoint2* uvs, std::uint16_t uvSetCount, std::uint32_t tangentSpaceMode, std::uint16_t triangleCount);
    virtual ~NiTriBasedGeomData();

    std::uint8_t unk08[0x68];
};
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "triangle geometry base size");

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    // Builds the geometry base (one texture set when coordinates are given) and keeps the index list.
    NiTriShapeData(std::uint16_t vertexCount, NiPoint3* positions, NiPoint3* normals, NiColorA* colors, NiPoint2* uvs, std::uint32_t tangentSpaceMode, std::uint32_t triangleCount, std::uint16_t* indices);
    ~NiTriShapeData() override;

    // offset 0x70
    std::uint32_t triListLength;
    std::uint32_t unk74;
    // offset 0x78
    std::uint16_t* triList;
};
static_assert(offsetof(NiTriShapeData, triList) == 0x78, "index list offset");
