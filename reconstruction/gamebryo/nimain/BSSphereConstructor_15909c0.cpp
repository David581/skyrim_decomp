// Source exposure: mixed (the image's run-time type information; community headers; sibling decompilation code through BSCircleConstructor_15928a0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetAllocSize, a_array, a_count, corners, triangleCount, i: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15909c0 BSSphereConstructor::CreateWireData
// CI hash: 0x15909c0 ?CreateWireData@BSSphereConstructor@@UEAA_NAEAV?$BSTArray@VNiPoint3@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@UNiColorA@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@EVBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none
#include "BSSphereConstructor_15909c0.h"

// Makes room for a number of elements.
template <class T>
inline void SetAllocSize(BSScrapArray<T>& a_array, std::uint32_t a_count)
{
    a_array.BSTArrayBase::SetAllocSize(typename BSScrapArray<T>::Functor(&a_array), a_array.QAllocSize(), a_count, sizeof(T));
}

// Gives four points for each triangle, the first one again at the end, and which of them have a line to the next one.
bool BSSphereConstructor::CreateWireData(BSScrapArray<NiPoint3>& a_vertices, BSScrapArray<NiColorA>&, BSScrapArray<std::uint8_t>& a_connected)
{
    TriangleCornerArray_15909c0 corners;
    AddTriangles1590d50(corners);
    const std::uint32_t triangleCount = corners.QSize() / 3;
    SetAllocSize(a_vertices, triangleCount * 4);
    SetAllocSize(a_connected, triangleCount * 4);
    for (std::uint32_t i = 0; i < triangleCount; ++i) {
        a_vertices.Add(corners[i * 3]);
        a_vertices.Add(corners[i * 3 + 1]);
        a_vertices.Add(corners[i * 3 + 2]);
        a_vertices.Add(corners[i * 3]);
        a_connected.Add(1);
        a_connected.Add(1);
        a_connected.Add(1);
        a_connected.Add(0);
    }
    return true;
}
