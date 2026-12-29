// Source exposure: mixed (pinned image listing, RTTI, community declarations, CrashLogger PDB, 2013 map names through merged headers, project units and drafts, momusdigital/fnv_decomp, momusdigital/f3_decomp and momusdigital/f4_decomp names or resemblance reports).
// Code origin: original reconstruction from the pinned image listing with declarations and names labelled below; the array destructor and indexing helpers follow bscore/BSTArray.h and bscore/BSTArray_ce0a20.h as noted under Adapted bodies
// Adapted bodies: BSTArray::~BSTArray follows the merged bscore/BSTArray.h, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT), which powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:451 (GPL-3.0) also carries (nothing adapted from the fork); BSTArray::operator[] follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:493 (GPL-3.0) also carries (nothing adapted from the fork)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405e0950.cpp:185 resembles BSTArray::QItems (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:220 resembles BSTArray::Clear (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_4_f4.cpp:159 resembles BSTArray::DestructItems (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:18802 resembles NavMesh::GetTriangle (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_e_f4.cpp:167 resembles NavMesh::GetTriangle (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMesh::DeleteTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, its body there was not opened
// NavMesh::GetTriangle: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only
// NavMesh, BSNavmesh, TESChildCell, PathingDoor, BSPathingDoor, BSExtraData, BaseExtraList, ExtraNavMeshPortal: EXE_RTTI STANDIN; partial views
// TESForm: EXE_RTTI STANDIN; partial view with the destructor slot and the members, as in the merged NavMesh_4b9810.h
// TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: EXE_RTTI STANDIN; declared here because the merged bscore/BSTArray_ce0a20.h omits Free and ~BSTArray while bscore/BSTArray_ce0980.h omits BSTArrayHeapAllocator::QBuffer
// BSTArrayBase::MoveItems, BSTArrayBase::QSize, BSTArray::Clear, BSTArray::DestructItems: SYMBOLS(tesv-2013-map); as in the merged bscore/BSTArray_ce0a20.h
// BSTArrayHeapAllocator::QBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); also in the merged bscore/BSTArray_ce0a20.h
// BSTArray::operator[], BSTArray::~BSTArray, a_start, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArray::QItems, iSize, pBuffer, iAllocSize: GUESS(low); as in the merged bscore/BSTArray_ce0a20.h and bscore/BSTArray.h
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// RemoveUnordered, ObjectRefHandle, ObjectRefPtr: GUESS(low); as in the merged skyrim/ai/BSPointerHandleManagerInterface.h
// BSTSmartPointer: declared and labelled in the included bscore/BSTSmartPointer_194880.h
// BSIntrusiveRefCounted, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::~BSNavmesh, TESChildCell::~TESChildCell, BSPathingDoor::~BSPathingDoor, QNavmeshID, GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z, BSNavmeshVertex, location, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags are read here as one 32-bit word
// BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal, type, portal, otherMeshID, edgeIndex, BSNavmeshTriangleEdgePortal::triangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangleDoorPortal, door, owningTriangleIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::vertices, BSNavmesh::triangles, extraEdgeInfo, doorPortals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, OBJ_REFR::location, TESBoundObject, TESObjectCELL, TESObjectREFR, TESObjectREFR::data, parentCell, loadedData, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraDataList, _extraData, BaseExtraList::data, presence, next, GetType, IsNotEqual, a_rhs, ExtraDataType, BSReadWriteLock, _writerThread, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged NavMesh_4b9810.h, with the evidence there for the volatile word
// ExtraDataList::Function16fc10: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_301030.h
// PathingDoor::GetDoorHandle: GUESS(low); as in the merged PathingDoor_4e1950.h
// NavMesh::RemoveDoorPortal, UpdateLinksToTriangle: GUESS(low)
// ExtraNavMeshPortal::portal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshPortalData, triIndex: GUESS(low); as in the merged NavMesh_4b9810.h
// NavMeshPortalData::navMeshID, BSNavmeshInfo, approxLocation, connectedDoorsArray, connectedDoorCount, adjacentMeshesArray, adjacentMeshCount, BSNavmeshInfo::navMeshID: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BSNavmeshInfoMap, NavMeshInfoMap, TES: EXE_RTTI STANDIN; partial views
// BSNavmeshInfoMap::~BSNavmeshInfoMap, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, a_id, a_info, a_results: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfoMap::GetSingleton, bsNavmeshInfoMapInstance: GUESS(low); instance as in the merged BSNavmeshInfoMap.h
// g_tes, TES::GetNavMeshInfoMap: GUESS(low); also used in the merged NavMesh_4c13a0.h
// BSNavmesh::RemoveEdgeExtraInfo: GUESS(low); also used in the merged BSNavmesh_11e4f60.h
// BSNavmesh::GetNavmeshInfo, BSNavmeshInfo::GetAdjacentMeshID: GUESS(low)
// HasExtraInfo, SetExtraInfoFlag, SetExtraInfo, HasDoor, SetNeighbour, FindExtraInfoEdge, kEdgeCount, kAllEdgesExtraInfo, kDoorFlag, kNoTriangle, HeapArray: GUESS(low)
// a_array, a_buffer, a_to, a_from, a_itemSize, a_index, a_edge, a_set, a_infoIndex, a_triangle, a_mesh, unk04, unk07, unk0A, unk0C, unk1B, unk1C, unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_194880.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Returns the number of elements.
    std::uint32_t QSize() const { return iSize; }

    // Moves elements inside the buffer.
    void MoveItems(void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t iSize;  // 00
};

// A block of the game's heap.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    // Returns the allocated storage pointer.
    void* QBuffer() const { return pBuffer; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// An array of T in the storage A. Declared here because bscore/BSTArray_ce0a20.h omits Free and
// ~BSTArray, while bscore/BSTArray_ce0980.h omits BSTArrayHeapAllocator::QBuffer.
template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Default-constructs an empty array.
    BSTArray() = default;
    // Destroys all elements and frees storage.
    ~BSTArray() { Clear(); }

    // Returns a pointer to the first element.
    T*       QItems() { return static_cast<T*>(this->QBuffer()); }
    const T* QItems() const { return static_cast<const T*>(this->QBuffer()); }

    // Returns the element at a_index.
    T& operator[](std::uint32_t a_index) { return QItems()[a_index]; }

    // Destroys the elements and frees the array storage.
    void Clear()
    {
        if (QItems()) {
            DestructItems(0, this->QSize());
            this->Free();
            this->iSize = 0;
        }
    }

    // Runs destructors on a range of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

// An array in the game's heap.
template <class T>
using HeapArray = BSTArray<T, BSTArrayHeapAllocator>;

// Removes elements by moving the last ones into the gap.
template <class T, class A>
void RemoveUnordered(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    std::uint32_t       moved = a_count;
    const std::uint32_t after = a_array.QSize() - a_index - a_count;
    if (after < moved) {
        moved = after;
    }
    a_array.DestructItems(a_index, a_count);
    a_array.MoveItems(a_array.QItems(), a_index, a_array.QSize() - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}

struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount;  // 00
};

// The base of every form; partial view, the virtual functions after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

enum class ExtraDataType;

// A record of additional data on a reference.
class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct NavMeshPortalData
{
    std::uint32_t navMeshID;  // 00
    std::uint32_t unk04;      // 04
    std::uint16_t triIndex;   // 08
    std::uint16_t unk0A;      // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NavMeshPortalData) == 0x10, "NavMeshPortalData size");

// Extra data of a door reference: the navigation mesh and the triangle that the door stands on.
class ExtraNavMeshPortal : public BSExtraData
{
public:
    NavMeshPortalData portal;  // 10
};
static_assert(sizeof(ExtraNavMeshPortal) == 0x20, "ExtraNavMeshPortal size");

// Many readers or one writer.
class BSReadWriteLock
{
private:
    std::uint32_t _writerThread;  // 00
    // volatile: every thread that takes or releases the lock changes this word with interlocked operations
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// The records, and a bit for each kind of record that is there.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    // The navigation mesh portal data of the reference, or null.
    ExtraNavMeshPortal* Function16fc10();  // callee at 0x16fc10

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESBoundObject;
class TESObjectCELL;

// What the game's files store of a placed object.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t  unk30;       // 30
    std::uint64_t  unk38;       // 38
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    ExtraDataList  extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data list offset");

class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();  // 00
};

class PathingDoor : public BSPathingDoor
{
public:
    // The handle of the door reference.
    ObjectRefHandle GetDoorHandle();  // callee at 0x4e1d00
};

struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

struct BSNavmeshTriangle
{
    static constexpr std::int32_t kEdgeCount = 3;
    static constexpr std::uint32_t kAllEdgesExtraInfo = 0x7;  // one flag per edge, from the lowest bit
    static constexpr std::uint32_t kDoorFlag = 0x400;
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // True when the edge's link is an index into the extra edge info of the mesh.
    bool HasExtraInfo(std::int32_t a_edge) const { return (triangleFlags & (1u << a_edge)) != 0; }

    // Records whether the edge's link is an index into the extra edge info.
    void SetExtraInfoFlag(std::int32_t a_edge, bool a_set)
    {
        if (a_set) {
            triangleFlags |= 1 << a_edge;
        } else {
            triangleFlags &= ~(1 << a_edge);
        }
    }

    // Links the edge to an extra edge info entry.
    void SetExtraInfo(std::int32_t a_edge, std::uint16_t a_infoIndex)
    {
        SetExtraInfoFlag(a_edge, true);
        triangles[a_edge] = a_infoIndex;
    }

    // Links the edge to a triangle of the same mesh.
    void SetNeighbour(std::int32_t a_edge, std::uint16_t a_triangle)
    {
        SetExtraInfoFlag(a_edge, false);
        triangles[a_edge] = a_triangle;
    }

    // True when a door portal belongs to the triangle.
    bool HasDoor() const { return (triangleFlags & kDoorFlag) > 0; }

    std::uint16_t vertices[kEdgeCount];   // 00
    std::uint16_t triangles[kEdgeCount];  // 06 neighbour triangle, or extra edge info index when the edge's flag is set
    std::uint32_t triangleFlags;          // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::uint8_t  edgeIndex;    // 06
    std::uint8_t  unk07;        // 07
};

struct BSNavmeshEdgeExtraInfo
{
    std::uint32_t               type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

struct BSNavmeshTriangleDoorPortal
{
    BSTSmartPointer<BSPathingDoor> door;                 // 00
    std::uint16_t                  owningTriangleIndex;  // 08
    std::uint16_t                  unk0A;                // 0A
    std::uint32_t                  unk0C;                // 0C
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal size");

// Information retained even when the mesh is unloaded.
class BSNavmeshInfo
{
public:
    // Returns the form ID of the adjacent mesh at a_index, or 0 if out of range.
    std::uint32_t GetAdjacentMeshID(std::uint16_t a_index) const
    {
        return adjacentMeshesArray && a_index < adjacentMeshCount ? adjacentMeshesArray[a_index] : 0;
    }

    std::uint32_t                   navMeshID;            // 00
    NiPoint3                        approxLocation;       // 04
    BSTSmartPointer<BSPathingDoor>* connectedDoorsArray;  // 10
    std::uint32_t*                  adjacentMeshesArray;  // 18
    std::uint16_t                   connectedDoorCount;   // 20
    std::uint16_t                   adjacentMeshCount;    // 22
};
static_assert(offsetof(BSNavmeshInfo, adjacentMeshCount) == 0x22, "adjacent mesh count offset");

class BSNavmeshInfoMap
{
public:
    static BSNavmeshInfoMap* GetSingleton();

    virtual ~BSNavmeshInfoMap();                                   // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id);       // 02
    virtual void GetAllNavMeshInfo(HeapArray<BSNavmeshInfo*>& a_results);  // 03
    virtual void BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, HeapArray<BSNavmeshInfo*>& a_results);  // 04
};

class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
};

class TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap();  // callee at 0x1a9290
};

extern TES* g_tes;                                      // data at 0x32303b8
extern "C" BSNavmeshInfoMap* bsNavmeshInfoMapInstance;  // data at 0x31ecc58

// Returns the global navmesh info map singleton.
inline BSNavmeshInfoMap* BSNavmeshInfoMap::GetSingleton()
{
    return bsNavmeshInfoMapInstance;
}

// A walkable surface made of triangles; partial view, the members after the door portals are left out.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    BSNavmeshInfo* GetNavmeshInfo() const;                   // callee at 0x11deea0
    void RemoveEdgeExtraInfo(std::uint16_t a_index);          // callee at 0x11df120

    HeapArray<BSNavmeshVertex>             vertices;       // 10
    HeapArray<BSNavmeshTriangle>           triangles;      // 28
    HeapArray<BSNavmeshEdgeExtraInfo>      extraEdgeInfo;  // 40
    HeapArray<BSNavmeshTriangleDoorPortal> doorPortals;    // 58
};

class TESChildCell
{
public:
    virtual ~TESChildCell();                         // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};

// A navigation mesh of a cell, as a form of the game.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    // Deletes a triangle with everything that is linked to it.
    void DeleteTriangle(std::uint16_t a_index);  // compared: 0x4b91d0

    // Returns the triangle at a_index.
    BSNavmeshTriangle& GetTriangle(std::uint32_t a_index) { return triangles[a_index]; }

    // Finds the edge of a triangle that is linked to an extra edge info entry.
    bool FindExtraInfoEdge(std::uint32_t a_triangle, std::uint32_t a_infoIndex, std::int32_t& a_edge)
    {
        if (GetTriangle(a_triangle).triangleFlags & BSNavmeshTriangle::kAllEdgesExtraInfo) {
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount; ++edge) {
                if (GetTriangle(a_triangle).HasExtraInfo(edge) && GetTriangle(a_triangle).triangles[edge] == a_infoIndex) {
                    a_edge = edge;
                    return true;
                }
            }
        }
        return false;
    }

    // Drops the door portal of a triangle.
    void RemoveDoorPortal(std::uint16_t a_index);  // callee at 0x4b9640
};
static_assert(offsetof(NavMesh, triangles) == 0x50, "triangle array offset");
static_assert(offsetof(NavMesh, extraEdgeInfo) == 0x68, "extra edge info array offset");
static_assert(offsetof(NavMesh, doorPortals) == 0x80, "door portal array offset");

// Repairs neighbouring links after a triangle deletion.
void UpdateLinksToTriangle(const BSTSmartPointer<NavMesh>& a_mesh, std::uint16_t a_index);  // compared: 0x4bb6a0
