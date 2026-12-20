// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AStarSearch, BSPathSmootherPOVSearch, BSPathSmootherPOVNode, BSPathSmootherPOVLink: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSPathSmootherPOVSearch::unk1A8, BSPathSmootherPOVSearch::unk220, BSPathSmootherPOVSearch::unk240, BSPathSmootherPOVSearch::unk260, BSPathSmootherPOVSearch::unk280, BSPathSmootherPOVSearch::unk2A0, BSPathSmootherPOVSearch::unk2C0, BSPathSmootherPOVSearch::unk2E0, AStarSearch::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct BSPathSmootherPOVNode;

struct BSPathSmootherPOVLink;

template <class, class, int>
class AStarSearch;

template <>
class AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>
{
public:
    virtual ~AStarSearch();  // callee at 0x123dab0

    std::uint8_t unk08[0x1a0];  // 08
};

class BSPathSmootherPOVSearch : public AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>
{
public:
    virtual ~BSPathSmootherPOVSearch();

    std::uint8_t unk1A8[0x78];  // 1A8
    BSScrapArray<void*> unk220;  // 220
    BSScrapArray<void*> unk240;  // 240
    BSScrapArray<void*> unk260;  // 260
    BSScrapArray<void*> unk280;  // 280
    BSScrapArray<void*> unk2A0;  // 2A0
    BSScrapArray<void*> unk2C0;  // 2C0
    std::uint8_t unk2E0[0x18];  // 2E0
};
static_assert(sizeof(BSPathSmootherPOVSearch) == 0x2f8, "the size its deleting destructor passes to the delete");
