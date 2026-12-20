// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shared11d7300: GUESS(low) STANDIN
// MovementAgent, IMovementPathManagerAgent, MovementPathManagerAgent, MovementPathManagerAgentLoadedAreaMonitor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MovementPathManagerAgentLoadedAreaMonitor::unk20, MovementPathManagerAgentLoadedAreaMonitor::unk28, MovementAgent::unk08, Shared11d7300::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

// An object shared by count; the holder frees it with the last reference.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    ~Shared11d7300();  // callee at 0x11d7300

    std::uint8_t unk08[0xa8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xb0, "the size the holder frees");

class MovementAgent
{
public:
    virtual ~MovementAgent() = default;

    std::uint8_t unk08[0x10];  // 08
};

struct IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent() = default;
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
public:
    virtual ~MovementPathManagerAgent();  // callee at 0x11d3130
};

class MovementPathManagerAgentLoadedAreaMonitor : public MovementPathManagerAgent
{
public:
    virtual ~MovementPathManagerAgentLoadedAreaMonitor();

    std::uint8_t unk20[0x8];  // 20
    BSTSmartPointer<Shared11d7300> unk28;  // 28
};
static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor) == 0x30, "the size its deleting destructor passes to the delete");
