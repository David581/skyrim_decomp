// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AStarSearch, NavMeshSearchClosePoint, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NavMeshSearchClosePoint::unk08, NavMeshSearchClosePoint::unk160, NavMeshSearchClosePoint::unk168: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

struct BSFastNavmeshTriLocation;

struct BSFastNavmeshEdgeHandle;

template <class, class, int>
class AStarSearch;

template <>
class AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    virtual ~AStarSearch();  // callee at 0x4e91f0
};

class NavMeshSearchClosePoint : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    virtual ~NavMeshSearchClosePoint();

    std::uint8_t unk08[0x158];  // 08
    BSTSmartPointer<CountedObject> unk160;  // 160
    std::uint8_t unk168[0x60];  // 168
};
static_assert(sizeof(NavMeshSearchClosePoint) == 0x1c8, "the size the deleting destructor frees");
