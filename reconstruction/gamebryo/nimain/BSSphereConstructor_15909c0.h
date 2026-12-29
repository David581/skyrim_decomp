// Source exposure: mixed (the image's run-time type information; community headers; sibling decompilation code through BSCircleConstructor_15928a0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSphereConstructor: EXE_RTTI; other units of this class still keep their own declarations
// TriangleCornerArray_15909c0, TriangleCornerStorage_15909c0, storage, pHeap, pBuffer, iAllocSize, base, a_vertices, a_colors, a_connected, a_corners, Clear: GUESS(low)
// AddTriangles1590d50, Deallocatece11f0: GUESS(low); callees, declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSCircleConstructor_15928a0.h"

// The storage part of the array below.
struct TriangleCornerStorage_15909c0
{
    TriangleCornerStorage_15909c0() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocatece11f0();  // callee at 0xce11f0

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(TriangleCornerStorage_15909c0) == 0x18, "TriangleCornerStorage_15909c0 size");

// An array of points in a thread's scrap heap that gives its storage back. The array of BSTArray_ce0a20.h has no such destructor.
class TriangleCornerArray_15909c0
{
public:
    ~TriangleCornerArray_15909c0() { Clear(); }

    // Gives the storage back and empties the array, as clear of the merged bscore/BSScrapArray.h does.
    void Clear()
    {
        if (storage.pBuffer) {
            storage.Deallocatece11f0();
            base.iSize = 0;
        }
    }

    std::uint32_t   QSize() const { return base.iSize; }
    const NiPoint3& operator[](std::uint32_t a_index) const { return static_cast<const NiPoint3*>(storage.pBuffer)[a_index]; }

    TriangleCornerStorage_15909c0 storage;  // 00
    BSTArrayBase                  base;     // 18
};
static_assert(offsetof(TriangleCornerArray_15909c0, base) == 0x18, "base offset");
static_assert(sizeof(TriangleCornerArray_15909c0) == 0x20, "TriangleCornerArray_15909c0 size");

class BSSphereConstructor : public BSGeometryConstructorShape15928a0
{
public:
    bool CreateWireData(BSScrapArray<NiPoint3>& a_vertices, BSScrapArray<NiColorA>& a_colors, BSScrapArray<std::uint8_t>& a_connected) override;  // 02, compared: 0x15909c0

    // Gives the corners of the triangles of the sphere, three for each.
    void AddTriangles1590d50(TriangleCornerArray_15909c0& a_corners);  // callee at 0x1590d50
};
