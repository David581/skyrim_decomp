// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, 2013 map symbol names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the geometry classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTriBasedGeomData_10ac2f0, numTriangles: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the names of the merged NiTriBasedGeomData_f1ee50.h
// Function10ac2f0, SetTriangle, a_target, a_a, a_b, a_c, GetTriangleIndices, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, a_triangle, a_index0, a_index1, a_index2: GUESS(low)
// a_data, a_geometry, a_material, kHavokScale, numVertices, vertexIn, vertexOut, index0, index1, index2, i: GUESS(low)
#pragma once

#include "bshavok/GeometryUtil_10e9650.h"
#include "gamebryo/nimain/NiGeometryData_efb920.h"

// The merged NiTriBasedGeomData classes leave out the virtual functions between those of NiObject and the last one here.
class NiTriBasedGeomData_10ac2f0 : public NiGeometryData
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void GetTriangleIndices(std::uint16_t a_triangle, std::uint16_t& a_index0, std::uint16_t& a_index1, std::uint16_t& a_index2);  // 2C

    std::uint16_t numTriangles;  // 68
};
static_assert(offsetof(NiTriBasedGeomData_10ac2f0, numTriangles) == 0x68, "NiTriBasedGeomData_10ac2f0::numTriangles offset");

// Fills in one triangle.
inline void SetTriangle(Triangle& a_target, std::int32_t a_a, std::int32_t a_b, std::int32_t a_c, std::int32_t a_material)
{
    a_target.a = a_a;
    a_target.b = a_b;
    a_target.c = a_c;
    a_target.material = a_material;
}

void Function10ac2f0(NiTriBasedGeomData_10ac2f0* a_data, hkGeometry& a_geometry, std::int32_t a_material);  // compared: 0x10ac2f0
