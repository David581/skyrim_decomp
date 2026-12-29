// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 and Fallout 3 siblings; symbol-file names through the included headers).
// Code origin: the destructor is adapted from the Fallout 4 decompilation; members, offsets and sizes are checked against the pinned image listing; the array and pointer templates come from the unit of 0x11dea00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PathingTaskData::~PathingTaskData, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424a53b0.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424a53b0.cpp:282
// PathingTaskData, BSTaskletData, BSWin32TaskletData: EXE_RTTI; the two bases are partial views
// PathingTaskData::~PathingTaskData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSRayCastPathRequest, BSRayCastPath, BSPathingNode, BSPathingRequest, BSPathingSolution, IPathBuilder, BSActorPathingMessageQueue, BSPathingLocation, spRequest, spSolution, pPathBuilder, pNext, RayCastRequests, RayCastPaths, spMessageQueue, Start, Goal, Nodes, eResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); the pointers without their types
// PathingMessageStorage, PathingMessages, Clear, a_free, kPathingContext, unk00, unk04, unk08, unk0C, unk10, unk18, unk20, unk28, unk2C, unk70, messages, refCount: GUESS(low)
#pragma once

#include "BSNavmesh_11dea00.h"

class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3 location;         // 00
    std::uint32_t unk0C;       // 0C
    void* navMeshInfo;         // 10
    void* navMeshInfoArray;    // 18
    void* pathingCell;         // 20
    std::uint16_t triangle;    // 28
    std::uint8_t flags;        // 2A
    std::uint8_t clientData;   // 2B
    std::uint32_t unk2C;       // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    long refCount;  // 08
};

class BSPathingSolution
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    long refCount;            // 00
    std::uint32_t unk04;      // 04
    std::uint64_t unk08[21];  // 08
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

class BSPathingNode;

// A question to the ray caster: is the way between two places free?
struct BSRayCastPathRequest
{
    std::uint64_t unk00;                         // 00
    BSTSmartPointer<BSPathingRequest> spRequest;  // 08
    BSPathingLocation Start;                     // 10
    BSPathingLocation Goal;                      // 40
    BSTArray<void*> unk70;                       // 70
};
static_assert(sizeof(BSRayCastPathRequest) == 0x88, "BSRayCastPathRequest size");

template <>
BSTArray<BSPathingNode>::~BSTArray();  // callee at 0x4f3660

// The ray caster's answer.
struct BSRayCastPath
{
    std::uint32_t unk00;            // 00
    std::uint32_t eResult;          // 04
    BSTArray<BSPathingNode> Nodes;  // 08
};
static_assert(sizeof(BSRayCastPath) == 0x20, "BSRayCastPath size");

class IPathBuilder
{
public:
    virtual ~IPathBuilder();  // 00
};

// guess: the first half of the array destroys its elements and, when asked, gives the storage back.
class PathingMessageStorage
{
public:
    void Clear(bool a_free);  // callee at 0x11f7ba0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PathingMessages : public PathingMessageStorage, public BSTArrayBase
{
    ~PathingMessages() { Clear(true); }
};
static_assert(sizeof(PathingMessages) == 0x20, "PathingMessages size");

struct BSActorPathingMessageQueue
{
    long refCount;             // 00
    std::uint32_t unk04;       // 04
    PathingMessages messages;  // 08
    std::uint64_t unk28;       // 28
};
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "BSActorPathingMessageQueue size");

class BSTaskletData
{
public:
    virtual ~BSTaskletData();  // 00
};

class BSWin32TaskletData : public BSTaskletData
{
public:
    ~BSWin32TaskletData() override;  // callee at 0xec3e00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(BSWin32TaskletData) == 0x28, "the reference count of the derived class starts here");

// One path search that runs beside the game loop.
class PathingTaskData : public BSWin32TaskletData, public BSIntrusiveRefCounted
{
public:
    // The allocation context that path searches are counted under.
    static constexpr std::uint32_t kPathingContext = 0x4E;

    ~PathingTaskData() override;  // compared: 0x11f41b0

    BSTSmartPointer<BSPathingRequest> spRequest;                 // 30
    BSTSmartPointer<BSPathingSolution> spSolution;               // 38
    IPathBuilder* pPathBuilder;                                  // 40
    PathingTaskData* pNext;                                      // 48
    BSTArray<BSRayCastPathRequest*> RayCastRequests;             // 50
    BSTArray<BSRayCastPath*> RayCastPaths;                       // 68
    BSTSmartPointer<BSActorPathingMessageQueue> spMessageQueue;  // 80
};
static_assert(offsetof(PathingTaskData, spRequest) == 0x30, "PathingTaskData::spRequest offset");
static_assert(offsetof(PathingTaskData, spMessageQueue) == 0x80, "PathingTaskData::spMessageQueue offset");
