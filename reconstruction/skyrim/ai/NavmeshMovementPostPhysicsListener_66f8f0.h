// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part6bd730, Part6bd730::Clear, Part6bd730::unk00, Part6bd730::count: GUESS(low) STANDIN
// hkpWorldPostSimulationListener, NavmeshMovementPostPhysicsListener: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NavmeshMovementPostPhysicsListener::unk08, NavmeshMovementPostPhysicsListener::unk108: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// A container that clears itself before its element count goes away.
class Part6bd730
{
public:
    ~Part6bd730() { Clear(true); }
    void Clear(bool);  // callee at 0x6bd730

    std::uint8_t unk00[0xf8];  // 00
    BSTArrayBase count;  // F8
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener() {}
};

class NavmeshMovementPostPhysicsListener : public hkpWorldPostSimulationListener
{
public:
    NavmeshMovementPostPhysicsListener();
    virtual ~NavmeshMovementPostPhysicsListener() = default;  // clears the container at 0x08

    Part6bd730 unk08;  // 08
    std::uint8_t unk108[0x8];  // 108
};
static_assert(sizeof(NavmeshMovementPostPhysicsListener) == 0x110, "the size the deleting destructor frees");
