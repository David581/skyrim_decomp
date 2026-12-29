// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the included merged headers with their own sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community declaration of the class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup_8180a0: GUESS(low) STANDIN; CombatGroup of the community headers with the address added here; the merged views of CombatGroup leave out most members the constructor sets
// CombatTarget, CombatMember, CombatSearchLocation, CombatSearchDoor, BSPathingLOSGridMap, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// BGSWorldLocation, AITimer, AITimeStamp, DetectionListener, CombatGroupDetectionListener: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// groupID, groupIndex, targets, members, detectionListener, allyKilledTimer, avoidThreathTimer, unk50, detectionDialogueTimers, updateTimer, musicThreatRatioTimer, unkC0, unkC8, unkCC, unkD0, unkD4, searchState, gridMap, searchUpdateTimer, searchAreaUpdateTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// targetToSearchFor, searchTargetLoc, searchRadius, searchLocations, searchDoors, unk150, fleeCount, fightCount, musicState, lock, pos, cellOrWorldSpace, aiTimer, timer, Unk_02, Unk_03, Unk_04, Unk_05: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// searchStartedTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectPointer_8180a0, GridMapPointer_8180a0, ptr, old, group, Start, timeStamp, g_clock324430c, a_object, a_group, a_groupIndex, a_duration, a_size, a_ptr: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_331c458.h"
#include "skyrim/ai/combat/CombatMagicCaster_833410.h"

class BSPathingLOSGridMap;
class CombatGroup_8180a0;
class CombatMember;
class CombatSearchDoor;
class CombatSearchLocation;
class CombatTarget;
class TESForm;

extern float g_clock324430c;  // data at 0x324430c, the AI clock

// A start on the AI clock and a length of time.
struct AITimer
{
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    // Starts the timer now.
    void Start(float a_duration)
    {
        aiTimer = g_clock324430c;
        timer = a_duration;
    }

    float aiTimer;  // 00
    float timer;    // 04
};

// A moment on the AI clock; a new one lies before every other.
struct AITimeStamp
{
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};

// A point and the cell or world it is in.
struct BGSWorldLocation
{
    BGSWorldLocation() : pos(g_zeroPoint331c458), cellOrWorldSpace(nullptr) {}

    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

class DetectionListener : public NiRefObject
{
public:
    ~DetectionListener() override;  // 00
    virtual void Unk_02() = 0;      // 02
    virtual void Unk_03();          // 03
    virtual void Unk_04();          // 04
};
static_assert(sizeof(DetectionListener) == 0x10, "DetectionListener size");

// Tells a combat group what its members detect.
class CombatGroupDetectionListener : public DetectionListener
{
public:
    explicit CombatGroupDetectionListener(CombatGroup_8180a0* a_group) : group(a_group) {}
    ~CombatGroupDetectionListener() override;  // 00
    void         Unk_02() override;            // 02
    virtual void Unk_05();                     // 05

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    CombatGroup_8180a0* group;  // 10
};
static_assert(sizeof(CombatGroupDetectionListener) == 0x18, "CombatGroupDetectionListener size");

// An owning pointer that can start empty and take another object; the included NiPointer cannot.
template <class T>
class ObjectPointer_8180a0
{
public:
    ObjectPointer_8180a0() : ptr(nullptr) {}

    ~ObjectPointer_8180a0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Holds a_object instead of the object held before.
    ObjectPointer_8180a0& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The group's reference to its line-of-sight grid. The grid is not an NiRefObject and keeps its count elsewhere.
class GridMapPointer_8180a0
{
public:
    GridMapPointer_8180a0() : ptr(nullptr) {}
    ~GridMapPointer_8180a0();  // callee at 0x4f8730, declared only

    BSPathingLOSGridMap* ptr;  // 00
};

// The members of one side of a fight and what they know of their targets.
class CombatGroup_8180a0
{
public:
    explicit CombatGroup_8180a0(std::uint32_t a_groupIndex);  // compared: 0x8180a0

    std::uint32_t                                          groupID;                      // 000
    std::uint32_t                                          groupIndex;                   // 004
    BSTArray<CombatTarget, BSTArrayHeapAllocator>          targets;                      // 008
    BSTArray<CombatMember, BSTArrayHeapAllocator>          members;                      // 020
    ObjectPointer_8180a0<CombatGroupDetectionListener>     detectionListener;            // 038
    AITimer                                                allyKilledTimer;              // 040
    AITimer                                                avoidThreathTimer;            // 048
    AITimer                                                unk50;                        // 050
    AITimer                                                detectionDialogueTimers[11];  // 058
    AITimer                                                updateTimer;                  // 0B0
    AITimer                                                musicThreatRatioTimer;        // 0B8
    AITimer                                                unkC0;                        // 0C0
    float                                                  unkC8;                        // 0C8
    float                                                  unkCC;                        // 0CC
    float                                                  unkD0;                        // 0D0
    float                                                  unkD4;                        // 0D4
    std::uint32_t                                          searchState;                  // 0D8
    GridMapPointer_8180a0                                  gridMap;                      // 0E0
    AITimer                                                searchUpdateTimer;            // 0E8
    AITimer                                                searchAreaUpdateTimer;        // 0F0
    AITimeStamp                                            searchStartedTimeStamp;       // 0F8
    std::uint32_t                                          targetToSearchFor;            // 0FC
    BGSWorldLocation                                       searchTargetLoc;              // 100
    float                                                  searchRadius;                 // 118
    BSTArray<CombatSearchLocation, BSTArrayHeapAllocator>  searchLocations;              // 120
    BSTArray<CombatSearchDoor, BSTArrayHeapAllocator>      searchDoors;                  // 138
    std::uint32_t                                          unk150;                       // 150
    std::uint32_t                                          fleeCount;                    // 154
    std::uint32_t                                          fightCount;                   // 158
    std::uint8_t                                           musicState;                   // 15C
    BSReadWriteLock                                        lock;                         // 160
};
static_assert(offsetof(CombatGroup_8180a0, gridMap) == 0xE0, "CombatGroup_8180a0::gridMap offset");
static_assert(offsetof(CombatGroup_8180a0, searchLocations) == 0x120, "CombatGroup_8180a0::searchLocations offset");
static_assert(sizeof(CombatGroup_8180a0) == 0x168, "CombatGroup_8180a0 size");
