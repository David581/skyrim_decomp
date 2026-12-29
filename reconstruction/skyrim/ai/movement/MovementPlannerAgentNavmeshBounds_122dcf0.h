// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the first members follow unmapped/support/MovementPlannerAgentNavmeshBounds_122de40.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentNavmeshBounds, IMovementPlannerAgent, IMovementPathManagerAgent: EXE_RTTI STANDIN; partial views, the interfaces' own base left out; declared again because no merged header of this class has slot 0B together with all the members it writes
// SaveGame: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger has this name for the same slot of MovementAgentPathFollowerVirtual, at 0x122a550
// MovementAgent, IMovementState: from MovementAgent_1222c40.h, labelled there
// eState, fTimeSinceLastRequest, spPendingObstacles, polygons: GUESS(low); the first three as in the merged unmapped/support/MovementPlannerAgentNavmeshBounds_122de40.h, where the obstacle operation has a member Polygons
// BSPathingStreamWrite: EXE_RTTI STANDIN; declared here with Stream_1248320 of FreeFunction_1248320.h as its first slots, because Function1248320 takes that type
// WritePath: GUESS(low)
// WritePolygons, path, a_stream, a_polygons, a_path, polygonCount, i, Unk_05 to Unk_0C, unk28, unk44, unk4C: GUESS(low)
// Shape_1248320, Stream_1248320, Function1248320: from unmapped/support/FreeFunction_1248320.h; BSTSmallArray: from bscore/BSTArray_3c39c0.h; BSPathingSolution, BSTSmartPointer: from skyrim_shared/pathfinding/BSPathingSolution_8ded50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/ai/movement/MovementAgent_1222c40.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"
#include "unmapped/support/FreeFunction_1248320.h"

static_assert(sizeof(Shape_1248320) == 0xA8, "the step between two polygons");

// Where the movement agents write their state for a saved game.
class BSPathingStreamWrite : public Stream_1248320
{
public:
    virtual void Unk_05();                                                   // 05
    virtual void Unk_06();                                                   // 06
    virtual void Unk_07();                                                   // 07
    virtual void Unk_08();                                                   // 08
    virtual void Unk_09();                                                   // 09
    virtual void Unk_0A();                                                   // 0A
    virtual void Unk_0B();                                                   // 0B
    virtual void Unk_0C();                                                   // 0C
    virtual void WritePath(const BSTSmartPointer<BSPathingSolution>& a_path);  // 0D; presumably writes a path that was found
};

// Writes how many polygons there are and then each of them.
inline void WritePolygons(BSPathingStreamWrite& a_stream, BSTSmallArray<Shape_1248320, 4>& a_polygons)
{
    const std::uint32_t polygonCount = a_polygons._size;
    a_stream.Unk_04(polygonCount);
    for (std::uint32_t i = 0; i < polygonCount; ++i) {
        Function1248320(&a_polygons[i], &a_stream);
    }
}

struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();  // 00
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00
};

// guess: keeps a moving actor inside the bounds of the navigation mesh around it.
class MovementPlannerAgentNavmeshBounds :
    public MovementAgent,             // 00
    public IMovementPlannerAgent,     // 18
    public IMovementPathManagerAgent  // 20
{
public:
    ~MovementPlannerAgentNavmeshBounds() override;  // 00

    void SaveGame(BSPathingStreamWrite& a_stream) override;  // 0B, compared: 0x122dcf0

    std::uint64_t                      unk28[3];               // 028
    std::uint32_t                      eState;                 // 040
    float                              unk44;                  // 044
    float                              fTimeSinceLastRequest;  // 048
    std::uint32_t                      unk4C;                  // 04C
    void*                              spPendingObstacles;     // 050
    BSTSmallArray<Shape_1248320, 4>    polygons;               // 058
    BSTSmartPointer<BSPathingSolution> path;                   // 308
};
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, eState) == 0x40, "eState offset");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, polygons) == 0x58, "polygons offset");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, path) == 0x308, "path offset");
