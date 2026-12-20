// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPathSmootherRayCast, PathSmootherRayCastBuildNodesForLargeZDelta: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// PathSmootherRayCastBuildNodesForLargeZDelta::unk08, PathSmootherRayCastBuildNodesForLargeZDelta::unk10, PathSmootherRayCastBuildNodesForLargeZDelta::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct IPathSmootherRayCast
{
public:
    virtual ~IPathSmootherRayCast();  // callee at 0x120aa60
};

struct PathSmootherRayCastBuildNodesForLargeZDelta : public IPathSmootherRayCast
{
public:
    virtual ~PathSmootherRayCastBuildNodesForLargeZDelta();

    std::uint8_t unk08[0x8];  // 08
    BSScrapArray<void*> unk10;  // 10
    std::uint8_t unk30[0x30];  // 30
};
static_assert(sizeof(PathSmootherRayCastBuildNodesForLargeZDelta) == 0x60, "the size its deleting destructor passes to the delete");
