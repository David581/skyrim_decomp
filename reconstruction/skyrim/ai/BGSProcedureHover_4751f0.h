// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); Fallout 4 PDB names, the CrashLogger PDB and other names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:709 BGSProcedureHover::ProcessLow (CC0-1.0)
// Adapted bodies: the constructor of BSPathingFaceTarget, from the block of the cited sibling function (CC0-1.0)
// BGSProcedureHover, BGSProcedureHoverExecState, PathingRequestFly, PathingRequestFlyHover, IMovementQueryPathingState: EXE_RTTI STANDIN; declared again because the merged headers of these classes leave out the members or slots used here, or bring in base classes of their own
// kProcedureHoverParamTypes: EXE_RTTI
// BGSProcedureHover::ProcessLow, PathingRequestFly::actorHandle, GetCurrentRequest, IsRequestComplete, IsRequestFailed, REQUEST_QUERY_RESULT, kNo, kYes, kUnknown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingFaceTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QMovementControllerNPC, SetPathfindingGoal, BuildRequest: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); methods of Actor there
// CanFly: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a method of Actor there
// a_actor, a_goalLocation, a_cell, a_worldSpace, a_targetRadius, a_avoidNodes: GUESS(low)
// FACE_TARGET_TYPE, FACE_TARGET_NONE, FACE_TARGET_ANGLE, eType, Point, fAngle, fAngleTolerance: from skyrim/ai/movement/ActorMover_791210.h, labelled there
// pTargetLocation, spPathRequest, bHasPathingRequest: from skyrim/ai/BGSProcedureHoverExecState_475600.h, labelled there
// IMovementQueryPathingState::TypeString: GUESS(low); as in the merged skyrim/ai/movement/ActorMover_790400.h
// Function_467bc0, Function_467bc0::Function467bc0, ptr, a_ptr: GUESS(low); as in the merged unmapped/support/Function_467bc0.h
// PathingRequestFly::idle, idleTargetSpeed, useHeightOffset, heightOffsetMin, heightOffsetMax: GUESS(low); as in the merged skyrim_shared/pathfinding/PathingRequestFly_4f5440.h
// hoverPoint, goals: GUESS(low); as in the merged skyrim_shared/pathfinding/PathingRequestFlyHover_4f6150.h
// g_noPoint20ced88: GUESS(low); as in the merged skyrim/ai/BGSAIWorldLocationRefRadius_4485f0.h
// StoredRefHandle, StoredRefHandle::handle, GetFloatParam, parameter, a_rhs, a_angle, a_size, a_request, a_context, a_index, unk<offset>, Slot02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "BGSProcedureFlee_469970.h"
#include "movement/MovementControllerNPC_796550.h"

class BSPathingAvoidNodeArray;
class TESIdleForm;

extern const NiPoint3 g_noPoint20ced88;  // data at 0x20ced88, stands for no point

// Four methods of Actor. They stand here as functions that take the actor first, because bsscript/Actor_6c5220.h, which
// declares the class, has nearly reached the size limit for files of this project.
bool CanFly(const Actor* a_actor);                                                          // callee at 0x673bb0
const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC(const Actor* a_actor);  // callee at 0x6a51b0
// Sends the actor along the path of a request; false when it does not take the request.
bool SetPathfindingGoal(Actor* a_actor, const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a56b0
// Fills in a request for a path to a point.
void BuildRequest(Actor* a_actor, const BSTSmartPointer<BSPathingRequest>& a_request, const NiPoint3& a_goalLocation,
    TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_targetRadius, BSPathingAvoidNodeArray* a_avoidNodes);  // callee at 0x6a6330

// Which way the mover should face at the end of a path.
struct BSPathingFaceTarget
{
    enum FACE_TARGET_TYPE
    {
        FACE_TARGET_NONE = 0,
        FACE_TARGET_ANGLE = 1
    };

    // Faces an angle, with no tolerance.
    explicit BSPathingFaceTarget(float a_angle) : eType(FACE_TARGET_ANGLE), Point(g_noPoint20ced88), fAngle(a_angle), fAngleTolerance(0.0f) {}

    FACE_TARGET_TYPE eType;            // 00
    NiPoint3         Point;            // 04
    float            fAngle;           // 10
    float            fAngleTolerance;  // 14
};
static_assert(sizeof(BSPathingFaceTarget) == 0x18, "BSPathingFaceTarget size");

// The handle of a reference as a request keeps it. Its assignment is written out, as it is for the handle of the merged
// RefHandleCreator_17e640.h; the handle class of the included headers declares none.
struct StoredRefHandle
{
    // Takes over the handle.
    StoredRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

// A request for a path through the air.
class PathingRequestFly : public PathingRequest
{
public:
    StoredRefHandle actorHandle;      // 100
    TESIdleForm*    idle;             // 108
    float           idleTargetSpeed;  // 110
    bool            useHeightOffset;  // 114
    float           heightOffsetMin;  // 118
    float           heightOffsetMax;  // 11C
    std::uint8_t    unk120;           // 120
};
static_assert(offsetof(PathingRequestFly, actorHandle) == 0x100, "PathingRequestFly::actorHandle offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A request for a path that keeps the flyer in the air at a place.
class PathingRequestFlyHover : public PathingRequestFly
{
public:
    PathingRequestFlyHover();  // callee at 0x4f60c0
    ~PathingRequestFlyHover() override;

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0, the engine heap

    NiPoint3                                       hoverPoint;  // 128
    BSTArray<BSPathingGoal, BSTArrayHeapAllocator> goals;       // 138
};
static_assert(offsetof(PathingRequestFlyHover, goals) == 0x138, "PathingRequestFlyHover::goals offset");
static_assert(sizeof(PathingRequestFlyHover) == 0x150, "PathingRequestFlyHover size");

// The part of a movement controller that tells how far a path request has got.
class IMovementQueryPathingState : public MovementRegistrant
{
public:
    enum REQUEST_QUERY_RESULT : std::uint32_t
    {
        kNo = 0,
        kYes = 1,
        kUnknown = 2
    };

    virtual bool                 GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& a_request) const = 0;        // 01
    virtual void                 Slot02() = 0;                                                                     // 02
    virtual REQUEST_QUERY_RESULT IsRequestComplete(const BSTSmartPointer<BSPathingRequest>& a_request) const = 0;  // 03
    virtual REQUEST_QUERY_RESULT IsRequestFailed(const BSTSmartPointer<BSPathingRequest>& a_request) const = 0;    // 04

    static const BSFixedString TypeString;  // data at 0x3350988, the name that a controller keeps this part under
};

// A counted pointer to a path request, as the states of the procedures keep it.
class Function_467bc0
{
public:
    // Holds another request and lets go of the old one.
    // noexcept: the exception data of 0x4751f0 has no entry for the code after this call, which it would need if the call could throw.
    Function_467bc0& Function467bc0(PathingRequest* a_ptr) noexcept;  // callee at 0x467bc0

    PathingRequest* ptr;  // 00
};

// What an actor remembers while it hovers.
class BGSProcedureHoverExecState : public BGSTypedItem<BGSProcedureHoverExecState, IProcedureTreeExecState>
{
public:
    const IAIWorldLocation* pTargetLocation;     // 08
    Function_467bc0         spPathRequest;       // 10
    bool                    bHasPathingRequest;  // 18
};
static_assert(offsetof(BGSProcedureHoverExecState, bHasPathingRequest) == 0x18, "BGSProcedureHoverExecState::bHasPathingRequest offset");

extern const BGSProcedureParamInfo kProcedureHoverParamTypes[];

// The package procedure that makes a flying actor stay in the air at a place.
class BGSProcedureHover : public BGSProcedureTyped<BGSProcedureBase, kProcedureHoverParamTypes>
{
public:
    void ProcessLow(BGSProcessContext& a_context) const;  // compared: 0x4751f0

private:
    // Reads a number; a missing one counts as zero.
    float GetFloatParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataFloat* const parameter = GetParamAs<BGSPackageDataFloat>(Parameters, a_index, a_context.rParams.GetDataList());
        return parameter ? parameter->GetValue() : 0.0f;
    }
};
