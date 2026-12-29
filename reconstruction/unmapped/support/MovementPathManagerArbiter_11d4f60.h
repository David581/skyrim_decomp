// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, Fallout 4 sibling (f4_decomp), CrashLogger PDB and symbol-file names through the included headers).
// Code origin: the dispatch of the message follows the merged unit unmapped/support/SolutionPublisher_11d4a80 and the class layout unmapped/support/MovementPathManagerArbiter_11d4470.h; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: allocation and dispatch, from unmapped/support/SolutionPublisher_11d4a80.cpp and unmapped/support/Owner11d4e50.h.
// MovementPathManagerArbiter_11d4f60: EXE_RTTI STANDIN; declared again because the merged MovementPathManagerArbiter_11d4470 has neither this function nor a type for the register interface, and its agents end before the slot used here
// PathAgent_11d4f60: GUESS(low) STANDIN; the merged IMovementPathManagerAgent with one slot more
// MovementMessagePathComplete: EXE_RTTI STANDIN; declared again on the message base of Owner11d4e50.h, because the merged ones take or hold the request and the path by pointer types of their own
// agents, registerInterface, request, path, id, dataTracker, SetStaticPathState: from MovementPathManagerArbiter_11d4470.h, labelled there
// kState_Completed, pathingState, messageQueue, lock, unk4C, unk74: GUESS(low); as in the same header
// Complete: GUESS(low); the name in the merged unmapped/support/PathFollower_11d4650.h
// OnPathComplete, GetAgentCount, GetAgent, a_request, a_path, a_index, a_static, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_0_f4.cpp:366 holds the same helper as MovementMessagePathComplete::operator new (found by the origin check after drafting; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementPathManagerArbiter_11d4470.h"
#include "Owner11d4e50.h"

// One of the movers that take their path from the arbiter.
class PathAgent_11d4f60 : public IMovementPathManagerAgent
{
public:
    virtual void OnPathComplete(const PathingRequestPointer& a_request) = 0;  // 05
};

// Says that a path was followed to its end.
class MovementMessagePathComplete : public BaseMessage11d4e50
{
public:
    MovementMessagePathComplete(const PathingRequestPointer& a_request, const PathingSolutionPointer& a_path);  // callee at 0x1236eb0
    ~MovementMessagePathComplete() override;

    // Messages come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PathingRequestPointer  request;  // 10
    PathingSolutionPointer path;     // 18
};
static_assert(sizeof(MovementMessagePathComplete) == 0x20, "the size allocated for the message");

class MovementPathManagerArbiter_11d4f60 : public MovementArbiter,
                                           public IMovementSetGoal,
                                           public IMovementQueryPathingState_11d4470
{
public:
    // Ends the path: tells the agents and the message interface about it.
    void Complete();  // compared: 0x11d4f60

    BSTArray<PathAgent_11d4f60*, BSTArrayHeapAllocator> agents;             // 28
    Holder11d4e50*                                      registerInterface;  // 40
    std::int32_t                                        pathingState;       // 48
    std::uint32_t                                       unk4C;              // 4C
    PathingRequestPointer                               request;            // 50
    PathingSolutionPointer                              path;               // 58
    PathingObjectPointer<BSActorPathingMessageQueue>    messageQueue;       // 60
    BSReadWriteLock                                     lock;               // 68
    std::uint32_t                                       id;                 // 70
    std::uint32_t                                       unk74;              // 74
    IMovementPathManagerDataTracker*                    dataTracker;        // 78

private:
    static constexpr std::int32_t kState_Completed = 3;

    void SetStaticPathState(bool a_static);  // callee at 0x11d4e50, which the merged Owner11d4e50::Function11d4e50 holds

    // How many agents take their path from this arbiter.
    std::uint32_t GetAgentCount() const { return agents.iSize; }

    // The agent at a place of the array; the merged array has no element access of its own.
    PathAgent_11d4f60* GetAgent(std::uint32_t a_index)
    {
        return static_cast<PathAgent_11d4f60**>(agents.QBuffer())[a_index];
    }
};
static_assert(offsetof(MovementPathManagerArbiter_11d4f60, registerInterface) == 0x40, "registerInterface offset");
static_assert(offsetof(MovementPathManagerArbiter_11d4f60, request) == 0x50, "request offset");
static_assert(offsetof(MovementPathManagerArbiter_11d4f60, path) == 0x58, "path offset");
static_assert(sizeof(MovementPathManagerArbiter_11d4f60) == 0x80, "MovementPathManagerArbiter size");
