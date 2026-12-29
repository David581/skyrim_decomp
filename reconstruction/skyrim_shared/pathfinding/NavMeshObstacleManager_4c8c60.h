// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; community, sibling and symbol-file names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the members are those of the merged NavMeshObstacleManager_4c9450.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager_4c8c60, BSTHashMap_4c8c60: STANDIN EXE_RTTI; the merged classes have no constructor and arrays that cannot start empty
// BSWin32TaskletManager_4c8c60: STANDIN EXE_RTTI
// GetSingleton, CreateTaskGroup, OpenTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24); the last two are members of the base class BSTaskletManager, which is left out
// kSentinel, deactivationListener, removalListener, Element210_4c8c60, Element228_4c8c60, unk210, unk228, unk244, unk248, a_group, a_size, kTaskMemContext_4c8c60: GUESS(low)
// The other member names: from skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/MemoryManager.h"
#include "bshavok/bhkObstacleDeactivationListener_4d11c0.h"
#include "bshavok/bhkObstacleRemovalListener_4d1320.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"

constexpr std::uint32_t kTaskMemContext_4c8c60 = 0x38;

// The listeners live on the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline bhkObstacleDeactivationListener::bhkObstacleDeactivationListener() {}
inline bhkObstacleRemovalListener::bhkObstacleRemovalListener() {}

// noinline: own body at 0x4d2d60 (merged unit Obj4d2d60), which the destructor of the manager calls
template <>
BSTArray_ce0cb0<NiPointer<BSNavmeshObstacleData>>::~BSTArray_ce0cb0();  // callee at 0x4d2d60

// A hash map that starts empty. The address of the sentinel ends every chain.
template <class K, class V>
class BSTHashMap_4c8c60 : public BSTHashMap<K, V>
{
public:
    BSTHashMap_4c8c60()
    {
        this->_capacity = 0;
        this->_free = 0;
        this->_good = 0;
        this->_sentinel = reinterpret_cast<typename BSTHashMap<K, V>::Entry*>(&kSentinel);
        this->_entries = nullptr;
    }

private:
    static std::uint32_t kSentinel;  // one per kind of map: 0x20b32a4, 0x20b32a0 and 0x20b329c
};

// The thread pool the obstacle work runs on.
class BSWin32TaskletManager_4c8c60
{
public:
    static BSWin32TaskletManager_4c8c60* GetSingleton();  // callee at 0xec3870

    bool CreateTaskGroup(void** a_group);      // callee at 0xec39f0
    bool OpenTaskGroup(void* const* a_group);  // callee at 0xec3a30
};

// The elements of the last two arrays; each array has its own destructor, so the types differ.
class Element210_4c8c60;
class Element228_4c8c60;
class NavMeshObstacleManager_4c8c60;

// Keeps the global that points to the one manager.
template <>
struct BSTSingletonSDM<NavMeshObstacleManager_4c8c60, BSTSingletonSDMOpStaticBuffer>
{
    BSTSingletonSDM();
    ~BSTSingletonSDM() { g_obstacleManager21a05a8 = nullptr; }
};

// Keeps the obstacles that placed objects make on the navmeshes.
class NavMeshObstacleManager_4c8c60 :
    public BSTSingletonSDM<NavMeshObstacleManager_4c8c60, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSink<CellAttachDetachEvent>
{
public:
    using ReferenceMap = BSTHashMap_4c8c60<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>;
    using ObstacleMap = BSTHashMap_4c8c60<bhkNiCollisionObject*, NiPointer<BSNavmeshObstacleData>>;
    using TaskMap = BSTHashMap_4c8c60<std::uint32_t, ObstacleTaskData*>;

    NavMeshObstacleManager_4c8c60();            // compared: 0x4c8c60
    ~NavMeshObstacleManager_4c8c60() override;  // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* incoming, BSTEventSource<CellAttachDetachEvent>* sender) override;  // 01

    std::uint8_t                                      unk08;                         // 008
    bool                                              flag09;                        // 009
    std::uint16_t                                     unk0A;                         // 00A
    std::uint32_t                                     unk0C;                         // 00C
    ReferenceMap                                      FormIDMap;                     // 010
    BSTArray_ce0cb0<TESObjectREFR*>                   QueuedRefsToAddA;              // 040
    BSTArray_ce0cb0<std::uint32_t>                    QueuedRefsToRemoveA;           // 058
    BSTArray_ce0cb0<NiPointer<BSNavmeshObstacleData>> ObstaclesUpdateA;              // 070
    BSTArray_ce0cb0<const bhkNiCollisionObject*>      ObstaclesToAddToUpdateA;       // 088
    BSTArray_ce0cb0<const bhkNiCollisionObject*>      ObstaclesToRemoveFromUpdateA;  // 0A0
    ObstacleMap                                       ColObjToObstacleMap;           // 0B8
    BSTArray_ce0cb0<TESObjectREFR*>                   QueuedClosedDoorA;             // 0E8
    BSTArray_ce0cb0<std::uint32_t>                    QueuedOpenDoorA;               // 100
    BSTArray_ce0cb0<std::uint32_t>                    QueuedRemovedDoorA;            // 118
    ReferenceMap                                      OpenDoorMap;                   // 130
    ReferenceMap                                      ClosedDoorMap;                 // 160
    bhkObstacleDeactivationListener*                  deactivationListener;          // 190
    bhkObstacleRemovalListener*                       removalListener;               // 198
    void*                                             taskGroup;                     // 1A0
    TaskMap                                           CurrentNavMeshTaskMap;         // 1A8
    BSTArray_ce0cb0<ObstacleTaskData*>                ProcessedTasks;                // 1D8
    BSTArray_ce0cb0<ObstacleTaskData*>                BackgroundTasks;               // 1F0
    std::uint64_t                                     unk208;                        // 208
    BSTArray_ce0cb0<Element210_4c8c60*>               unk210;                        // 210
    BSTArray_ce0cb0<Element228_4c8c60*>               unk228;                        // 228
    std::uint32_t                                     unk240;                        // 240
    float                                             unk244;                        // 244
    std::uint64_t                                     unk248;                        // 248
};
static_assert(offsetof(NavMeshObstacleManager_4c8c60, FormIDMap) == 0x10, "FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager_4c8c60, ColObjToObstacleMap) == 0xB8, "ColObjToObstacleMap offset");
static_assert(offsetof(NavMeshObstacleManager_4c8c60, unk244) == 0x244, "unk244 offset");
static_assert(sizeof(NavMeshObstacleManager_4c8c60) == 0x250, "NavMeshObstacleManager_4c8c60 size");

// The global has the type of the merged declaration of the same class.
inline BSTSingletonSDM<NavMeshObstacleManager_4c8c60, BSTSingletonSDMOpStaticBuffer>::BSTSingletonSDM()
{
    g_obstacleManager21a05a8 = reinterpret_cast<NavMeshObstacleManager*>(static_cast<NavMeshObstacleManager_4c8c60*>(this));
}
