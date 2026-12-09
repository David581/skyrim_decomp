// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class names from the CrashLogger PDB.
// NiTriBasedGeomData, NiTriShapeData: CRASHLOGGER_PDB(59818@2026.10.24)
// ~NiTriBasedGeomData, ~NiTriShapeData, NiPoint2, NiPoint3, NiColorA, tangentMode, triListLength, triList, unk08 to unk68 prefix members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2;
struct NiPoint3;
struct NiColorA;

class NiTriBasedGeomData
{
public:
    NiTriBasedGeomData(std::uint16_t a_vertexCount, NiPoint3* a_vertices, NiPoint3* a_normals, NiColorA* a_colors,
        NiPoint2* a_uvs, std::uint16_t a_uvSetCount, std::uint32_t a_tangentMode, std::uint16_t a_triangleCount);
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
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "NiTriBasedGeomData size");

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    NiTriShapeData(std::uint16_t a_vertexCount, NiPoint3* a_vertices, NiPoint3* a_normals, std::uint32_t a_tangentMode,
        std::uint32_t a_triangleCount, std::uint16_t* a_triangles);
    ~NiTriShapeData() override;

    std::uint32_t   triListLength;  // 70
    std::uint32_t   unk74;
    std::uint16_t*  triList;        // 78
};
static_assert(offsetof(NiTriShapeData, triListLength) == 0x70, "triListLength offset");
static_assert(offsetof(NiTriShapeData, triList) == 0x78, "triList offset");
