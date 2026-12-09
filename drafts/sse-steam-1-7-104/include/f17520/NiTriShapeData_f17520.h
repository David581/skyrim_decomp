// Source exposure: mixed (pinned image listing; CrashLogger PDB names; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTriShapeData, NiTriBasedGeomData, NiGeometryData, NiObject, NiRefObject: EXE_RTTI; the constructor and destructor names follow from the class names
// NiTriBasedGeomData::NiTriBasedGeomData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, indexCount, pad74, indices: GUESS(low); the constructor parameters are named after how they are used here, the names are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class NiTriBasedGeomData
{
public:
    NiTriBasedGeomData(std::uint16_t a_vertexCount, void* a_positions, void* a_normals, void* a_colors, void* a_uvs,
        std::uint16_t a_uvSetCount, std::uint32_t a_tangentMode, std::uint16_t a_triangleCount);
    virtual ~NiTriBasedGeomData();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
};
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "triangle geometry data base size");

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    // Shape data without vertex colours; one uv set when uvs are given; three indices per triangle.
    NiTriShapeData(std::uint16_t a_vertexCount, void* a_positions, void* a_normals, void* a_uvs,
        std::uint32_t a_tangentMode, std::uint32_t a_triangleCount, std::uint16_t* a_indices);  // compared: 0xf17520
    ~NiTriShapeData() override;

    std::uint32_t indexCount;
    std::uint32_t pad74;
    std::uint16_t* indices;
};
static_assert(offsetof(NiTriShapeData, indices) == 0x78, "index list offset");
