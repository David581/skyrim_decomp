// Source exposure: mixed (the pinned image listing and its run-time type information; the body of SetGoal and names from the Fallout 4 sibling (f4_decomp); CrashLogger PDB names, community declarations and sibling symbol-file names through the included header).
// Code origin: SetGoal follows the opened Fallout 4 sibling; offsets, bits and calls are checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:117 MovementPathManagerArbiter::SetGoal (the queue, its constructor and its operator new are calls there too; CC0-1.0)
// MovementPathManagerArbiter_11d4470: EXE_RTTI STANDIN; declared in MovementPathManagerArbiter_11d4470.h
// BSActorPathingMessageQueue_11d3920: GUESS(low) STANDIN; BSActorPathingMessageQueue of the shared header with an added suffix
// PathingObjectPointer: from skyrim_shared/pathfinding/PathingObjectPointer.h, labelled there
// a_size, a_object: GUESS(low)
#pragma once

#include "MovementPathManagerArbiter_11d4470.h"

// The message queue as SetGoal makes it. It is no class of the game: the allocation and the constructor have bodies of their
// own, which SetGoal calls, while the merged ClearGoal, LoadGame and SetSolution of the arbiter have both inline. The shared
// queue serves those, and one class cannot declare the two members both ways.
class BSActorPathingMessageQueue_11d3920 : public BSActorPathingMessageQueue
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    BSActorPathingMessageQueue_11d3920();           // callee at 0x11d5690, which the merged CountedArray_11d5690 holds
};
static_assert(sizeof(BSActorPathingMessageQueue_11d3920) == 0x30, "the size allocated for a message queue");

// Refers to another queue and gives the earlier one back.
template <>
PathingObjectPointer<BSActorPathingMessageQueue>& PathingObjectPointer<BSActorPathingMessageQueue>::operator=(BSActorPathingMessageQueue* a_object);  // noinline: own body at 0x11d5920, called there by the target
