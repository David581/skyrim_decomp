// Source exposure: mixed (sibling decompilation code; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations as labelled below, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376
// PathingRequestFly: STANDIN EXE_RTTI; the size as in the merged skyrim_shared/pathfinding/PathingRequestFly_4f50b0.h, which brings a PathingRequest of its own and cannot stand beside the one used here
// PathingRequestFly::PathingRequestFly, hConditionSubject, unk104: GUESS(low); the first two as in the merged movement/ActorMover_78fd60.h
// PathingRequestFly::Function4f5400: GUESS(low); the name of the merged unit skyrim_shared/pathfinding/PathingRequestFly_4f5400.h
// IMovementQueryPathingState: EXE_RTTI STANDIN; as in the merged movement/ActorMover_791210.h, which calls the slot 03 GetRequestResult
// GetCurrentRequest, arspRequest, GetRequestState, GetRequestResult, arRequest, QueryInterface, apID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first five in the class IMovementPathAgent there
// REQUEST_STATE, REQUEST_FINISHED: GUESS(low); the second as in that merged header
// REQUEST_RESULT, REQUEST_FAILED: GUESS(low); from the use here
// MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// MovementInterfaceKey, g_movementInterfaceKey3350988: GUESS(low); as in the merged combat/CombatPath_8da4d0.h
// BGSAIOperationsMeter: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSAIOperationsMeter::LogPathing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged Unk447920::Function447920
// g_operationsMeter31e7768: GUESS(low); as in the merged ProcessLists_219e570.h
// a_size, Slot*: GUESS(low)
// AutoMemContext, BGSProcedureFlightGrab, BSIntrusiveRefCounted, BSPathingRequest, BSTSmartPointer, ObjectRefHandle, PathingRequest: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "skyrim_shared/pathfinding/BSPathingRequest_46d520.h"
#include "BGSProcedureFlightGrab_46d520.h"

// A request for a flight path.
class PathingRequestFly : public PathingRequest
{
public:
    PathingRequestFly();  // callee at 0x4f5230

    static std::uint32_t Function4f5400();  // callee at 0x4f5400; the type number of this class

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0, the engine heap

    ObjectRefHandle hConditionSubject;  // 100
    std::uint32_t   unk104[9];          // 104
};
static_assert(offsetof(PathingRequestFly, hConditionSubject) == 0x100, "PathingRequestFly::hConditionSubject offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// Tells what a movement controller does about its path. Partial view: the later virtual functions are left out.
class IMovementQueryPathingState
{
public:
    // guess: how far a request has come
    enum REQUEST_STATE : std::uint32_t
    {
        REQUEST_FINISHED = 1
    };

    // guess: how a request went
    enum REQUEST_RESULT : std::uint32_t
    {
        REQUEST_FAILED = 1
    };

    virtual ~IMovementQueryPathingState();                                                               // 00
    virtual bool           GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;      // 01
    virtual void           Slot02();                                                                     // 02
    virtual REQUEST_STATE  GetRequestState(const BSTSmartPointer<BSPathingRequest>& arRequest) const;    // 03
    virtual REQUEST_RESULT GetRequestResult(const BSTSmartPointer<BSPathingRequest>& arRequest) const;   // 04
};

struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // data at 0x3350988

// Moves a character; its parts are found by their keys. Partial view: the later slots and the members are left out.
class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();                                                    // 00
    virtual void                        Slot01();                                                        // 01
    virtual void                        Slot02();                                                        // 02
    virtual IMovementQueryPathingState* QueryInterface(const MovementInterfaceKey* apID);  // 03
};

// Counts how much the actors did in a frame. Its members are left out.
class BGSAIOperationsMeter
{
public:
    void LogPathing();  // callee at 0x447920
};
extern BGSAIOperationsMeter* g_operationsMeter31e7768;  // data at 0x31e7768
