// Near miss: 67.65% | register-schedule
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class names from the CrashLogger PDB.
// 0xf17710 NiTriShapeData::NiTriShapeData
// Adapted bodies: none
#include "include/f17710/NiTriShapeData_f17710.h"
NiTriShapeData::NiTriShapeData(std::uint16_t a_vertexCount, NiPoint3* a_vertices, NiPoint3* a_normals,
    std::uint32_t a_tangentMode, std::uint32_t a_triangleCount, std::uint16_t* a_triangles) :
    NiTriBasedGeomData(a_vertexCount, a_vertices, a_normals, nullptr, nullptr, 0, a_tangentMode, a_triangleCount),
    triListLength(a_triangleCount * 3),
    triList(a_triangles)
{
}
