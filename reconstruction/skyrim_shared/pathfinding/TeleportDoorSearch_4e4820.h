// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part11b6ab0, Part11b6ab0::unk00: GUESS(low) STANDIN
// AStarSearch, TeleportDoorSearch, ParentSpaceNode, TeleportLink: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TeleportDoorSearch::unk150, TeleportDoorSearch::unk168, TeleportDoorSearch::unk170, TeleportDoorSearch::unk1C0, TeleportDoorSearch::unk1D8, AStarSearch::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct ParentSpaceNode;

struct TeleportLink;

template <class, class, int>
class AStarSearch;

// A member destroyed out of line; only its first word is declared.
class Part11b6ab0
{
public:
    ~Part11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
};

template <>
class AStarSearch<ParentSpaceNode, TeleportLink, 1>
{
public:
    virtual ~AStarSearch();  // callee at 0x4e5920

    std::uint8_t unk08[0x148];  // 08
};

class TeleportDoorSearch : public AStarSearch<ParentSpaceNode, TeleportLink, 1>
{
public:
    virtual ~TeleportDoorSearch();

    std::uint8_t unk150[0x18];  // 150
    Part11b6ab0 unk168;  // 168
    std::uint8_t unk170[0x50];  // 170
    BSTArray<void*> unk1C0;  // 1C0
    std::uint8_t unk1D8[0x8];  // 1D8
};
static_assert(sizeof(TeleportDoorSearch) == 0x1e0, "the size its deleting destructor passes to the delete");
