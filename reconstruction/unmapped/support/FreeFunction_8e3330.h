// Source exposure: mixed (CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuildRequest: GUESS(low) STANDIN; CombatPathBuilderStandard holds two of these and CombatPathBuilderOpen one, the type itself has no name in the image
// CombatPathBuildRequest::CombatPathBuildRequest, CombatPathBuildRequest::object, CombatPathBuildRequest::start, CombatPathBuildRequest::goal, CombatPathBuildRequest::unk68, CombatPathBuildRequest::entries: GUESS(low)
// CountedReference, CountedReference::object, ReleaseReference_8608e0, a_reference: GUESS(low) STANDIN; a smart pointer whose release is the function 0x8608e0
// BSPathingLocation: STANDIN EXE_RTTI; the members are those of the merged header skyrim_shared/pathfinding/BSPathingLocation_11b6810.h
// BSTArray, BSTArrayAllocator, BSTArraySize: declared in the included header, labelled there
// BSPathingLocation::locationX, BSPathingLocation::locationY, BSPathingLocation::locationZ, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24); the location is one point there, and the types of the three pointers are simplified
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/IOManager.h"

struct CountedReference;
void ReleaseReference_8608e0(CountedReference* a_reference);  // declared only

// Holds one reference to an object of unknown type.
struct CountedReference
{
    CountedReference() : object(nullptr) {}
    ~CountedReference() { ReleaseReference_8608e0(this); }

    void* object;  // 00
};

class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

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

// What a combat path builder works on: two locations and a list.
class CombatPathBuildRequest
{
public:
    CombatPathBuildRequest();  // compared: 0x8e3330

    CountedReference  object;   // 00
    BSPathingLocation start;    // 08
    BSPathingLocation goal;     // 38
    std::uint32_t     unk68;    // 68
    BSTArray          entries;  // 70
};
static_assert(offsetof(CombatPathBuildRequest, goal) == 0x38, "CombatPathBuildRequest::goal offset");
static_assert(offsetof(CombatPathBuildRequest, entries) == 0x70, "CombatPathBuildRequest::entries offset");
static_assert(sizeof(CombatPathBuildRequest) == 0x88, "the distance between the two of CombatPathBuilderStandard");
