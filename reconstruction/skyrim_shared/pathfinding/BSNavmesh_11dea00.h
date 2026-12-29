// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB layout; community headers; the Fallout 4 and Fallout 3 siblings; symbol-file names through the included headers).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; members, offsets and the memory context are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSNavmesh::BSNavmesh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_c_o2.cpp (CC0-1.0); BSTArray::~BSTArray and Clear follow reconstruction/bscore/BSTArray.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_c_o2.cpp:339
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4.cpp:192 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403559b0.cpp:62 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425b5aa0.cpp:26 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSNavmesh, BSIntrusiveRefCounted: EXE_RTTI
// vertices, triangles, extraEdgeInfo, doorPortals, closedDoors, coverArray, meshGrid, obstacles, triangleToObstacleMap, unk0F0, parentCell, unk110: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshGrid, BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleDoorPortal, BSNavmeshClosedDoorInfo, BSNavmeshCoverEdge, BSNavmeshObstacleUndoData, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTSmartPointer, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// gridSize, columnSectionLen, rowSectionLen, gridBoundsMin: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// door, owningTriangleIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size: GUESS(low); CommonLib gives the member a leading underscore and uses this name for a function
// Free: GUESS(low); CommonLib's array has no function of this name
// CountedDoor, ObstacleTable, ObstacleMap, g_obstacleTableSentinel, kNavmeshContext, ptr, Clear, freeCount, lastFree, sentinel, entries, table, unk00, unk04, unk0A, unk0C, unk18, unk1C, unk20, unk24, unk28, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// The game's own operator new, which takes memory from the general heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The reference count of the shared engine objects.
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() :
        refCount(0)
    {}

    long refCount;  // 00
};

// The storage of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void* data;              // 00
    std::uint64_t capacity;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray() { Clear(); }

    T& operator[](std::uint32_t a_index)
    {
        T* elements = static_cast<T*>(data);
        return elements[a_index];
    }

    // Gives the storage back.
    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        ptr(nullptr)
    {}
    ~BSTSmartPointer()
    {
        // The last holder deletes the object. Counts are updated atomically across engine threads.
        T* held = ptr;
        if (held && _InterlockedDecrement(&held->refCount) == 0) {  // counts change atomically across engine threads
            delete held;
        }
    }

    T* ptr;  // 00
};

template <class T>
class NiPointer;

struct BSNavmeshVertex;
struct BSNavmeshTriangle;
struct BSNavmeshEdgeExtraInfo;
struct BSNavmeshClosedDoorInfo;
struct BSNavmeshCoverEdge;
struct BSNavmeshObstacleUndoData;

// The door that a portal leads through.
class CountedDoor
{
public:
    virtual ~CountedDoor();  // 00

    long refCount;  // 08
};

struct BSNavmeshTriangleDoorPortal
{
    BSTSmartPointer<CountedDoor> door;  // 00
    std::uint16_t owningTriangleIndex;  // 08
    std::uint16_t unk0A;                // 0A
    std::uint32_t unk0C;                // 0C
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal size");

// Destroys the portals before the storage goes back.
template <>
inline void BSTArray<BSNavmeshTriangleDoorPortal>::Clear()
{
    if (data) {
        BSNavmeshTriangleDoorPortal* portal = static_cast<BSNavmeshTriangleDoorPortal*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i, ++portal) {
            portal->~BSNavmeshTriangleDoorPortal();
        }
        Free();
        size = 0;
    }
}

// The arrays whose elements need work have destructors of their own in the image.
template <>
BSTArray<BSNavmeshTriangleDoorPortal>::~BSTArray();  // callee at 0x11e94a0
template <>
BSTArray<BSNavmeshClosedDoorInfo>::~BSTArray();  // callee at 0x11e9340
template <>
BSTArray<NiPointer<BSNavmeshObstacleUndoData>>::~BSTArray();  // callee at 0x11e9630

class BSPathingCell
{
public:
    virtual ~BSPathingCell();  // 00

    long refCount;  // 08
};

// A point or a direction in space.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The search grid over the triangles. It is emptied by hand; it has no destructor.
class BSNavmeshGrid
{
public:
    BSNavmeshGrid();  // callee at 0x11dd1c0
    void Clear();     // callee at 0x11dd1f0

    std::uint32_t gridSize;    // 00
    float columnSectionLen;    // 04
    float rowSectionLen;       // 08
    NiPoint3 gridBoundsMin;    // 0C
    float unk18;               // 18
    float unk1C;               // 1C
    std::uint32_t unk20;       // 20
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::int32_t unk2C;        // 2C
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// The end marker of the chains in the table below.
extern const std::uint32_t g_obstacleTableSentinel;  // 0x20d3fec

// The hash table from a triangle to its obstacles, empty after construction.
struct ObstacleTable
{
    ObstacleTable() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(&g_obstacleTableSentinel),
        entries(nullptr)
    {}
    ~ObstacleTable();  // callee at 0x11e9760

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    const void* sentinel;     // 10
    std::uint64_t unk18;      // 18
    void* entries;            // 20
};

struct ObstacleMap
{
    std::uint64_t unk00;  // 00
    ObstacleTable table;  // 08
};
static_assert(sizeof(ObstacleMap) == 0x30, "ObstacleMap size");

// A navigation mesh. The merged declarations of this class leave most of its members untyped.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    // The allocation context that navmesh memory is counted under.
    static constexpr std::uint32_t kNavmeshContext = 0x4C;

    BSNavmesh();           // compared: 0x11dea00
    virtual ~BSNavmesh();  // 00

    BSTArray<BSNavmeshVertex> vertices;                       // 10
    BSTArray<BSNavmeshTriangle> triangles;                    // 28
    BSTArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;           // 40
    BSTArray<BSNavmeshTriangleDoorPortal> doorPortals;        // 58
    BSTArray<BSNavmeshClosedDoorInfo> closedDoors;            // 70
    BSTArray<BSNavmeshCoverEdge> coverArray;                  // 88
    BSNavmeshGrid meshGrid;                                   // A0
    BSTArray<NiPointer<BSNavmeshObstacleUndoData>> obstacles;  // D0
    ObstacleMap* triangleToObstacleMap;                       // E8
    BSTArray<void*> unk0F0;                                   // F0
    BSTSmartPointer<BSPathingCell> parentCell;                // 108
    void* unk110;                                             // 110
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, obstacles) == 0xD0, "BSNavmesh::obstacles offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
