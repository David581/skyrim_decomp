// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through bscore/BSTArray_ce0a20.h, sibling game-code names and bodies and 2013 map names).
// Code origin: written from the pinned image listing; the array and its SetSize come from bscore/BSTArray_ce0a20.h, which names their sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; BSTArray::SetSize, from bscore/BSTArray_ce0a20.h, on main, is used through the include
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer.h; NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h; BGSLoadGameBuffer, BGSLoadGameBuffer::LoadVariableSizedValue: from skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h; each labelled there
// CombatPathRequest, CombatPathRequestAdapter, CombatPathRequestHover, CombatPathingRequestAdapter, PathingRequestFlyHover: EXE_RTTI; the owner is the request half of the path CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>, whose slot 4 (0x8ebf80) makes the only call. Declared again because the merged CombatPathT_8e8f40.h has an array of its own without SetSize and the merged CombatPathUtilities_8edbf0.h declares the goals only by name
// CombatPathRequest::LoadGame, CombatPathRequest::pathingRequest, CombatPathRequestHover::LoadGame, CombatPathRequestHover::unk08, T, Adapted: GUESS(low)
// BSPathingStreamRead, PathingStreamLoadGame: EXE_RTTI STANDIN; declared again because the merged CombatPathT.h, which has both, brings another BSTArray
// PathingStreamLoadGame::PathingStreamLoadGame, PathingStreamLoadGame::~PathingStreamLoadGame, PathingStreamLoadGame::buffer, BSPathingStreamRead::Slot00: GUESS(low); as in the merged CombatPathT.h
// BSPathingGoal, BSPathingGoal::targetPoint, BSPathingGoal::targetAngleTolerance, BSPathingGoal::location, BSPathingGoal::zDelta, BSPathingGoal::goalRadius, BSPathingGoal::normalizeSpeedAtGoal, BSPathingLocation, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged BSPathingLocation.h, which has both, gives the goal neither its start values nor its load function
// BSPathingGoal::BSPathingGoal, BSPathingGoal::Read, BSPathingGoal::unk4C, BSPathingLocation::BSPathingLocation, BSPathingLocation::~BSPathingLocation, BSPathingLocation::unk00, BSPathingLocation::unk28, BSPathingLocation::unk2A, BSPathingLocation::unk2C, g_zeroPoint331c458, a_stream, a_buffer: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Reads pathing objects. The other slots are left out.
class BSPathingStreamRead
{
public:
    virtual void Slot00();  // 00
};

// Reads pathing objects from a save game.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00

    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    std::uint64_t unk00[5];     // 00
    std::uint16_t unk28;        // 28
    std::uint8_t  unk2A;        // 2A
    std::uint8_t  clientData;   // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path should end.
struct BSPathingGoal
{
    // Starts at the engine's zero point and without a limit on angle, height or distance, as the array's own function at
    // 0x4f6940 builds new goals.
    BSPathingGoal() :
        targetPoint(g_zeroPoint331c458),
        targetAngleTolerance(FLT_MAX),
        zDelta(FLT_MAX),
        goalRadius(FLT_MAX),
        normalizeSpeedAtGoal(0.0f)
    {
        location.clientData = 0;
    }

    void Read(PathingStreamLoadGame& a_stream);  // callee at 0x11cb4f0

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(offsetof(BSPathingGoal, location) == 0x10, "BSPathingGoal::location offset");
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

class CombatPathingRequestAdapter;
class PathingRequestFlyHover;

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8ddb60 for CombatPathingRequestAdapter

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
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8db5c0

    BSTArray<BSPathingGoal, BSTArrayHeapAllocator> unk08;  // 08
};
static_assert(offsetof(CombatPathRequestHover, unk08) == 0x08, "CombatPathRequestHover::unk08 offset");
static_assert(sizeof(CombatPathRequestHover) == 0x20, "CombatPathRequestHover size");
