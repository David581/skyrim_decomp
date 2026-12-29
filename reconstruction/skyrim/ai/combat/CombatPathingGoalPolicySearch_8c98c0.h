// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicySearch_8c98c0, BSPathingLOSGridMap_8c98c0, CombatNavmeshSearch_8c98c0: STANDIN EXE_RTTI; the classes are those names without the address
// Actor::combatController, CombatController::combatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_8c98c0, ActorBase_8c98c0, CombatController_8c98c0, CombatGroup_8c98c0, Init, handle, position, points, pointCount, state, kFailed, SearchedTriangles_8c98c0, SharedPointer_8c98c0, IncRefCount, DecRefCount, refCount, MarkSeenTriangles, GetCenter, GetRadius, gridMap, center, radius, ptr, unk*: GUESS(low) STANDIN; most as in the merged CombatPathingGoalPolicySearch.h
// NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"

// Holds one count of a shared object.
template <class T>
class SharedPointer_8c98c0
{
public:
    SharedPointer_8c98c0& operator=(T* a_object)
    {
        T* old = ptr;
        if (a_object != old) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old && old->DecRefCount() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // noinline: own body at 0x8ce8f0 for the grid map; the image calls it out of line
    __declspec(noinline) SharedPointer_8c98c0& operator=(const SharedPointer_8c98c0& a_other) { return *this = a_other.ptr; }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

// Keeps one value for each triangle around a point. The merged SearchedTriangles does not declare how it is made and destroyed.
class SearchedTriangles_8c98c0
{
public:
    SearchedTriangles_8c98c0(const NiPoint3& a_center, float a_radius);  // callee at 0x1202bd0
    ~SearchedTriangles_8c98c0();                                                // callee at 0x1202c70

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    std::uint64_t unk00[14];  // 00
    long          refCount;   // 70
    std::uint32_t unk74;      // 74
};
static_assert(sizeof(SearchedTriangles_8c98c0) == 0x78, "SearchedTriangles size");

// What a combat group has seen of the ground around a point. The merged views have no count or no point.
class BSPathingLOSGridMap_8c98c0
{
public:
    virtual ~BSPathingLOSGridMap_8c98c0();  // 00

    NiPoint3 GetCenter() const { return center; }
    float           GetRadius() const { return radius; }

    // guess: enters the triangles that were seen
    void MarkSeenTriangles(SharedPointer_8c98c0<SearchedTriangles_8c98c0>& a_triangles);  // callee at 0x1200650

    // Threads share the object, so its count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Threads share the object, so its count changes atomically.
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    std::uint64_t   unk08[7];   // 08
    NiPoint3 center;     // 40
    std::uint32_t   unk4C[9];   // 4C
    float           radius;     // 70
    std::uint32_t   unk74[3];   // 74
    long            refCount;   // 80
};
static_assert(offsetof(BSPathingLOSGridMap_8c98c0, center) == 0x40, "BSPathingLOSGridMap::center offset");
static_assert(offsetof(BSPathingLOSGridMap_8c98c0, refCount) == 0x80, "BSPathingLOSGridMap::refCount offset");

struct CombatGroup_8c98c0
{
    std::uint64_t                                    unk00[28];  // 00
    SharedPointer_8c98c0<BSPathingLOSGridMap_8c98c0> gridMap;    // E0
};
static_assert(offsetof(CombatGroup_8c98c0, gridMap) == 0xE0, "CombatGroup::gridMap offset");

struct CombatController_8c98c0
{
    CombatGroup_8c98c0* combatGroup;  // 00
};

class ActorBase_8c98c0
{
public:
    virtual ~ActorBase_8c98c0();  // 00

    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};

class Actor_8c98c0 : public ActorBase_8c98c0, public BSHandleRefObject
{
public:
    std::uint64_t            unk30[38];         // 30
    CombatController_8c98c0* combatController;  // 160
};
static_assert(offsetof(Actor_8c98c0, combatController) == 0x160, "Actor::combatController offset");

class CombatNavmeshSearch_8c98c0
{
public:
    enum class State : std::uint32_t
    {
        kFailed = 2
    };

    std::uint64_t unk000[60];  // 000
    State         state;       // 1E0
};
static_assert(offsetof(CombatNavmeshSearch_8c98c0, state) == 0x1E0, "CombatNavmeshSearch::state offset");

// Searches for a target that was lost. The merged CombatPathingGoalPolicySearch.h knows its second member only as a counted object.
class CombatPathingGoalPolicySearch_8c98c0
{
public:
    void Init(CombatNavmeshSearch_8c98c0* a_search);  // compared: 0x8c98c0

    BSPointerHandle<Actor_8c98c0>                    handle;      // 00
    SharedPointer_8c98c0<BSPathingLOSGridMap_8c98c0> gridMap;     // 08
    void*                                            points;      // 10
    std::uint64_t                                    unk18;       // 18
    std::uint32_t                                    pointCount;  // 20
    std::uint32_t                                    unk24;       // 24
    NiPoint3                                  position;    // 28
    SharedPointer_8c98c0<SearchedTriangles_8c98c0>   triangles;   // 38
};
static_assert(sizeof(CombatPathingGoalPolicySearch_8c98c0) == 0x40, "CombatPathingGoalPolicySearch size");
