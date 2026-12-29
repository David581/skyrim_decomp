// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; public sibling source; anonymous permitted sibling names through a merged header; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: the body of PathingCoverLocation::GetEdgeID is adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_1_o2.cpp:327
// Adapted bodies: PathingCoverLocation::GetEdgeID, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_1_o2.cpp:327 (CC0-1.0)
// PathingCoverLocation, BSPathingLocation, BSNavmesh: EXE_RTTI
// BSPathingLocation::GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingCoverLocation::cEdge: SIBLING(fo4-private@1b765c70, author-permission); the name the merged header PathingCoverLocation_4f47f0.h gives the byte at 0x61
// BSTSmartPointer, BSIntrusiveRefCounted, _refCount, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingCoverLocation::GetEdgeID, PathingCoverLocation::Slot00, PathingCoverLocation::unk38, BSNavmesh::GetID, PackEdgeID, a_meshOut, a_triangleOut, a_meshID, a_triangle, a_edge: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathingLocation::locationX, BSPathingLocation::locationY, BSPathingLocation::locationZ, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24); the location is one point there, and the types of the three pointers are simplified
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSIntrusiveRefCounted
{
public:
    long _refCount;  // 0
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                  // 00
    virtual std::uint32_t GetID() const;   // 01
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    // The last holder to drop its reference deletes the object.
    ~BSTSmartPointer()
    {
        T* const ptr = _ptr;
        // atomic: the reference count is shared between threads
        if (ptr && _InterlockedDecrement(&ptr->_refCount) == 0) {
            delete ptr;
        }
    }

    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 0
};

class BSPathingLocation
{
public:
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_meshOut, std::uint16_t& a_triangleOut) const;  // external: 0x11b6f20

    float         locationX;         // 00
    float         locationY;         // 04
    float         locationZ;         // 08
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The base has no virtual functions, so the derived class puts its table pointer in front of it.
class PathingCoverLocation : public BSPathingLocation
{
public:
    virtual void Slot00();  // 00

    // One number for the triangle edge the cover lies on; zero when the location is on no navmesh.
    std::uint32_t GetEdgeID() const;  // compared: 0x4f4a70

    std::uint8_t unk38[0x29];  // 38
    std::uint8_t cEdge;        // 61
};
static_assert(offsetof(PathingCoverLocation, cEdge) == 0x61, "PathingCoverLocation::cEdge offset");

// Packs the navmesh's ID, the triangle and the edge of that triangle. The image also has this as
// a function of its own at 0x4f4b00 (unmapped/support/FreeFunction_4f4b00.h).
inline std::uint32_t PackEdgeID(std::uint32_t a_meshID, std::uint16_t a_triangle, std::uint8_t a_edge)
{
    return (a_meshID << 16) + (a_triangle << 2) + a_edge;
}
