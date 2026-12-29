// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPathBuilder::UpdateDetailedPath, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_0_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_0_o2.cpp:496
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:58 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathBuilder: EXE_RTTI; partial view
// BSPathingLocation, BSVirtualPathingNode, SetLocation, BSPathingSolution: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathBuilder::UpdatePath, BSPathBuilder::BuildDetailedPath: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// spSolution, spRequest, pScrapHeap, bPathUpdate, FindLoadedNodeIndices, BuildDetailedPathForLoadedVirtualNodes, GetLog, IPathBuilderTracker, BSPathingNode, BSPathingNodeArray, VirtualPathingNodes, uiCurrentVirtualNode, iLastLoadedNode, DetailedPathNodes, bComplete, ClearCurrentDetailedPath, spActionAtNode, BSVirtualPathingNode::Location, BSTArrayBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size: GUESS(low); CommonLib gives the member a leading underscore and uses this name for a function
// UpdateResult, kFailed, kNoChange, kCleared, kBuilt, RemoveItems, Remove, MoveItems, Report, Data, g_updatePathText, capacity, local, heap, storage, data, BSPathingNodeBlock, refCount, unk00, unk04, unk0C, unk7C, a_other, a_index, a_data, a_to, a_from, a_count, a_itemSize, a_text, a_currentNode, a_actorLocation, a_firstNode, a_firstLoaded, a_lastLoaded, nodeCount, firstLoaded, lastLoaded, newLast, actorLocation, detailedCount, oldSize, removed: GUESS(low)
// a_location: GUESS(low); CommonLib uses this name in another constructor
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode::location, BSPathingNode::actionAtNode, BSPathingNode::tangent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C, BSPathingNode::unk44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A point in the world and the navmesh triangle under it.
class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_other);  // callee at 0x11b6950
    ~BSPathingLocation();                                                             // callee at 0x11b6ab0

    NiPoint3 location;        // 00
    std::uint32_t unk0C;      // 0C
    void* navMeshInfo;        // 10
    void* navMeshInfoArray;   // 18
    void* pathingCell;        // 20
    std::uint16_t triangle;   // 28
    std::uint8_t flags;       // 2A
    std::uint8_t clientData;  // 2B
};

// A stop of the coarse path and what the actor does there.
class BSVirtualPathingNode
{
public:
    void SetLocation(BSPathingLocation& a_location);  // callee at 0x1203b50

    BSPathingLocation Location;  // 00
    void* spActionAtNode;        // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// A stop of the detailed path.
class BSPathingNode
{
public:
    ~BSPathingNode();  // callee at 0x1203e30

    BSPathingLocation location;  // 00
    void* actionAtNode;          // 30
    float tangent[3];            // 38
    std::uint32_t unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// An array with room for its first elements inside.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    T* Data() { return local ? reinterpret_cast<T*>(storage) : heap; }
    T& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    std::uint32_t unk04;          // 04
    union
    {
        T* heap;                                  // 08
        std::uint64_t storage[N * sizeof(T) / 8]; // 08
    };
    std::uint32_t size;   // 08 + N * sizeof(T)
    std::uint32_t unk7C;  // 0C + N * sizeof(T)
};
static_assert(sizeof(BSTSmallArray<BSVirtualPathingNode, 2>) == 0x80, "BSTSmallArray size");

// The element count of an engine array and the code that all arrays share.
class BSTArrayBase
{
public:
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// The heap block of the detailed path.
class BSPathingNodeBlock
{
public:
    BSPathingNode* data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSPathingNodeArray : public BSPathingNodeBlock, public BSTArrayBase
{
public:
    void RemoveItems(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x120a650

    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t oldSize = size;
        if (a_count == oldSize) {
            if (data) {
                for (std::uint32_t i = 0; i < oldSize; ++i) {
                    data[i].~BSPathingNode();
                }
                size = 0;
            }
        } else {
            BSPathingNode* removed = &data[a_index];
            for (std::uint32_t i = 0; i < a_count; ++i) {
                removed[i].~BSPathingNode();
            }
            MoveItems(data, a_index, a_index + a_count, size - a_index - a_count, sizeof(BSPathingNode));
            size -= a_count;
        }
    }
};
static_assert(sizeof(BSPathingNodeArray) == 0x18, "BSPathingNodeArray size");

// The coarse and the detailed path of one request.
class BSPathingSolution
{
public:
    void ClearCurrentDetailedPath();  // callee at 0x502b10

    std::uint32_t refCount;                                      // 00
    std::uint32_t unk04;                                         // 04
    BSTSmallArray<BSVirtualPathingNode, 2> VirtualPathingNodes;  // 08
    std::uint32_t uiCurrentVirtualNode;                          // 88
    std::int32_t iLastLoadedNode;                                // 8C
    BSPathingNodeArray DetailedPathNodes;                        // 90
    bool bComplete;                                              // A8
};
static_assert(offsetof(BSPathingSolution, uiCurrentVirtualNode) == 0x88, "BSPathingSolution::uiCurrentVirtualNode offset");
static_assert(offsetof(BSPathingSolution, bComplete) == 0xA8, "BSPathingSolution::bComplete offset");

// Writes down what the path search does.
class IPathBuilderTracker
{
public:
    void Report(const char* a_text, ...);  // callee at 0x1204450
};

extern const char g_updatePathText[];  // 0x1ac2b70

// Turns a coarse path into a path from triangle to triangle.
class BSPathBuilder
{
public:
    enum UpdateResult : std::int32_t
    {
        kFailed = -1,
        kNoChange = 0,
        kCleared = 1,
        kBuilt = 2
    };

    virtual ~BSPathBuilder();

    UpdateResult UpdatePath(std::uint32_t a_currentNode, const NiPoint3& a_actorLocation);  // compared: 0x1204a20

    bool FindLoadedNodeIndices(std::uint32_t a_firstNode, std::int32_t& a_firstLoaded, std::int32_t& a_lastLoaded);  // callee at 0x1205300
    bool BuildDetailedPath(std::uint32_t a_firstNode);                                                              // callee at 0x12054a0
    bool BuildDetailedPathForLoadedVirtualNodes();                                                                  // callee at 0x12055e0
    IPathBuilderTracker* GetLog();                                                                                  // callee at 0x120a5c0

    void* spRequest;                // 08
    BSPathingSolution* spSolution;  // 10
    void* pScrapHeap;               // 18
    bool bPathUpdate;               // 20
};
static_assert(offsetof(BSPathBuilder, bPathUpdate) == 0x20, "BSPathBuilder::bPathUpdate offset");
