// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included headers).
// Code origin: RestartPath follows the Fallout 4 sibling below, with the steps the pinned image takes instead; the other two are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:416 (the body of RestartPath without a name; CC0-1.0)
// Adapted bodies: RestartPath from the sibling above; ClearArray_11d3c00 follows BSTArray::clear in bscore/BSScrapArray.h
// MovementPathManagerArbiter, IMovementSetGoal_11d3c00, IMovementQueryPathingState_11d3c00, IMovementState: EXE_RTTI STANDIN
// MessageQueue_11d3c00, MessageQueuePointer_11d3c00: STANDIN GUESS(low); the merged queue and its pointer with the functions that stay out of line here
// ClearPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementPathManagerArbiter_11d4470.h
// agents, registerInterface, pathingState, request, path, messageQueue, id, dataTracker: GUESS(medium); the members of the sibling class without their prefixes, as in that merged header
// RestartPath, GetRequest, GetPathingLocation, GetMovementHeading, ClearArray_11d3c00, GetStart, PathingState, kState_Idle, kState_Following, kClientData1, Slot01, unk4C, unk74, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/pathfinding/BSPathingNode.h"
#include "../../../unmapped/support/MovementPathManagerArbiter_11d4470.h"

// What moves an actor; tells where it is.
class IMovementState : public IMovementInterface
{
public:
    virtual void Slot01() = 0;                                    // 01
    virtual void GetPathingLocation(BSPathingLocation& a_location) = 0;  // 02

    float GetMovementHeading() const;  // callee at 0x11d6320
};

// The messages about a path that is being built.
class MessageQueue_11d3c00 : public BSActorPathingMessageQueue
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    MessageQueue_11d3c00();  // callee at 0x11d5690
};
static_assert(sizeof(MessageQueue_11d3c00) == 0x30, "the size of a message queue");

class MessageQueuePointer_11d3c00 : public PathingObjectPointer<BSActorPathingMessageQueue>
{
public:
    MessageQueuePointer_11d3c00& operator=(BSActorPathingMessageQueue* a_object);  // callee at 0x11d5920
};

// The merged IMovementSetGoal ends one slot earlier.
class IMovementSetGoal_11d3c00 : public IMovementSetGoal
{
public:
    virtual void RestartPath() = 0;  // 04
};

// The merged declarations have the first query without its argument.
class IMovementQueryPathingState_11d3c00 : public IMovementInterface
{
public:
    virtual bool GetRequest(PathingRequestPointer& a_request) = 0;  // 01
};

// Empties an array and gives its storage back only when asked for. The array beside the pathing pointers has no such function.
template <class T, class A>
inline void ClearArray_11d3c00(BSTArray<T, A>& a_array, bool a_deallocate)
{
    if (a_array.QBuffer()) {
        if (a_deallocate) {
            a_array.Deallocate();
        }
        a_array.iSize = 0;
    }
}

// Gets paths for an actor and tells its agents about them.
// RULE-EXCEPTION: R1, the merged declarations leave out the interfaces, the virtual functions or the members used here.
class MovementPathManagerArbiter : public MovementArbiter, public IMovementSetGoal_11d3c00, public IMovementQueryPathingState_11d3c00
{
public:
    // guess: what the arbiter does at the moment.
    enum PathingState : std::int32_t
    {
        kState_Idle = 0,
        kState_Building = 1,
        kState_Following = 2
    };

    void RemoveAllAgents() override;                          // compared: 0x11d38c0
    void RestartPath() override;                              // compared: 0x11d3c00
    bool GetRequest(PathingRequestPointer& a_request) override;  // compared: 0x11d3f30

    BSTArray<IMovementPathManagerAgent*, BSTArrayHeapAllocator> agents;             // 28
    void*                                                       registerInterface;  // 40
    PathingState                                                pathingState;       // 48
    std::uint32_t                                               unk4C;              // 4C
    PathingRequestPointer                                       request;            // 50
    PathingSolutionPointer                                      path;               // 58
    MessageQueuePointer_11d3c00                                 messageQueue;       // 60
    BSReadWriteLock                                             lock;               // 68
    std::uint32_t                                               id;                 // 70
    std::uint32_t                                               unk74;              // 74
    IMovementPathManagerDataTracker*                            dataTracker;        // 78

private:
    void ClearPath(bool a_clear);  // callee at 0x11d50c0

    // guess: one value of the client data of a start location.
    static constexpr std::uint8_t kClientData1 = 1;

    // Where the present request starts; there has to be one.
    BSPathingStart& GetStart() const { return request.ptr->start; }
};
static_assert(offsetof(MovementPathManagerArbiter, pathingState) == 0x48, "pathingState offset");
static_assert(offsetof(MovementPathManagerArbiter, lock) == 0x68, "lock offset");
static_assert(sizeof(MovementPathManagerArbiter) == 0x80, "MovementPathManagerArbiter size");
