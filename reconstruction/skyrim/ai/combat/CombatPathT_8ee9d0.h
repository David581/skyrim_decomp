// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community headers; sibling sources and 2013 map names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array, the smart pointer and the base class come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathT, CombatPathRequest, CombatPathRequestAdapter, CombatPathRequestHover, CombatPathDestinationNone, CombatPathingRequestAdapter, PathingRequestFlyHover, BSPathingCell: EXE_RTTI; declared again because the merged CombatPathUtilities_8edbf0.h knows the goals only by name and the merged CombatPathRequestHover_8db5c0.h has no location with a copy constructor
// BSPathingGoal, targetPoint, targetAngleTolerance, location, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingLocation, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// CombatPath, Actor: from CombatPath_8ecc80.h; BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer_739a40.h; NiPoint3: from gamebryo/nimain/NiPoint3_7ab700.h; each labelled there
// CombatPathT::Slot06 to CombatPathT::Slot0B, pathingRequest, goals, a_actor, a_request, a_buffer, a_other, unk0C, unk2C, T, Adapted, Request, Destination: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "gamebryo/nimain/NiPoint3_7ab700.h"
#include "skyrim/ai/combat/CombatPath_8ecc80.h"

class BSPathingCell;

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_other);  // callee at 0x11b6600, declared only

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    void*          navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path should end.
struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
};
static_assert(offsetof(BSPathingGoal, location) == 0x10, "BSPathingGoal::location offset");
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// The pathing request that a combat path makes; only its count is used here.
class CombatPathingRequestAdapter : public BSIntrusiveRefCounted
{
public:
    virtual ~CombatPathingRequestAdapter();  // 00
};

class PathingRequestFlyHover;

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

// The request of a path that hovers from goal to goal.
class CombatPathRequestHover : public CombatPathRequestAdapter<PathingRequestFlyHover>
{
public:
    BSTArray<BSPathingGoal, BSTArrayHeapAllocator> goals;  // 08
};
static_assert(offsetof(CombatPathRequestHover, goals) == 0x08, "CombatPathRequestHover::goals offset");
static_assert(sizeof(CombatPathRequestHover) == 0x20, "CombatPathRequestHover size");

// The destination half of a path whose request already has the goals.
class CombatPathDestinationNone
{
};

// A combat path made of a request and a destination.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Starts the path of an actor with a copy of a request.
    CombatPathT(Actor* a_actor, const Request& a_request) : CombatPath(a_actor), Request(a_request) {}  // compared: 0x8ee9d0 for a hover path

    ~CombatPathT() override;                                  // 00
    unsigned GetObjectType() override;                        // 02
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;      // 03
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;      // 04
    CombatPathingRequest* GetRequest() override;              // 05
    void Slot06() override;                                   // 06
    void Slot07() override;                                   // 07
    void Slot08() override;                                   // 08
    bool Slot09() override;                                   // 09
    void Slot0A() override;                                   // 0A
    void Slot0B() override;                                   // 0B
    CombatPathingRequest* CreateRequest() override;           // 0C
};
static_assert(sizeof(CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>) == 0x58, "CombatPathT size");
