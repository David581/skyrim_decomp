// Source exposure: mixed (the pinned image listing and RTTI, merged arbiter units with public Fallout 4 sibling, CrashLogger, symbol and community names).
// Code origin: layout and queue replacement follow MovementPathManagerArbiter_11d4470.h and ClearGoal in MovementPathManagerArbiter_11d4470_11d3ad0.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 ClearGoal (CC0-1.0), through MovementPathManagerArbiter_11d4470_11d3ad0.cpp
// BSActorPathingMessageQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerArbiter_11d3da0: EXE_RTTI STANDIN; secondary interface with a solution and a request unlike the one-argument declaration in IMovementSetGoal_11d5a40.h
// GoalInterface11d3da0, Request11d3da0, Tracker11d3da0, RequestPtr11d3da0, SetSolution, SetRequest, OnSolution, Notify, Slot01, Slot03, ShouldNotify, kBuilding, a_solution, a_request, guard, unk20, unk4C, unk70, state, current, path, messages, writeLock, tracker: GUESS(low); based on neighboring arbiter methods
#pragma once

#include "MovementPathManagerArbiter_11d4470.h"

class Request11d3da0 : public BSPathingRequest
{
public:
    // Whether to send the additional notification for this request.
    bool ShouldNotify() const { return IsStaticPath(); }
};

using RequestPtr11d3da0 = PathingObjectPointer<Request11d3da0>;

class GoalInterface11d3da0 : public IMovementInterface
{
public:
    virtual bool Slot01(const RequestPtr11d3da0&) = 0;
    virtual void SetSolution(const PathingSolutionPointer&, const RequestPtr11d3da0&) = 0;
    virtual void Slot03() = 0;
};

class Tracker11d3da0
{
public:
    virtual ~Tracker11d3da0();
    virtual void Slot01();
    virtual void SetRequest(const RequestPtr11d3da0&) = 0;
    virtual void SetSolution(const RequestPtr11d3da0&, const PathingSolutionPointer&) = 0;
};

class MovementPathManagerArbiter_11d3da0 : public MovementArbiter, public GoalInterface11d3da0
{
public:
    void SetSolution(const PathingSolutionPointer& a_solution, const RequestPtr11d3da0& a_request) override;
    void OnSolution(const PathingSolutionPointer&);  // callee at 0x11d4a80
    void Notify(bool);  // callee at 0x11d4e50

    static constexpr std::uint32_t kBuilding = 1;

    std::uint8_t unk20[0x28];                              // 20
    std::uint32_t state;                                   // 48
    std::uint32_t unk4C;                                   // 4C
    RequestPtr11d3da0 current;                             // 50
    PathingSolutionPointer path;                           // 58
    PathingObjectPointer<BSActorPathingMessageQueue> messages;  // 60
    BSReadWriteLock writeLock;                             // 68
    std::uint64_t unk70;                                   // 70
    Tracker11d3da0* tracker;                               // 78
};
