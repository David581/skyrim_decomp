// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part535020, Part535020::unk00, Part534f60, Part534f60::unk00: GUESS(low) STANDIN
// BGSStoryManagerTreeVisitor::unk08, BGSStoryManagerTreeVisitor::unk20, BGSStoryManagerQuestFinder::unk38, BGSStoryManagerQuestFinder::unk68, BGSStoryManagerQuestFinder::unk70, BGSStoryManagerQuestFinder::unk98, BGSStoryManagerQuestFinder::unkA0: GUESS(low); offsets from the image, purposes unknown
// BGSStoryManagerTreeVisitor, BGSStoryManagerQuestFinder: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// A member destroyed out of line; only its first word is declared.
class Part535020
{
public:
    ~Part535020();  // callee at 0x535020

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part534f60
{
public:
    ~Part534f60();  // callee at 0x534f60

    std::uint64_t unk00;  // 00
};

class BGSStoryManagerTreeVisitor
{
public:
    virtual ~BGSStoryManagerTreeVisitor() {}

    std::uint8_t unk08[0x18];  // 08
    BSTArray<void*> unk20;  // 20
};

class BGSStoryManagerQuestFinder : public BGSStoryManagerTreeVisitor
{
public:
    BGSStoryManagerQuestFinder();
    virtual ~BGSStoryManagerQuestFinder() = default;  // destroys the members at 0x98, 0x68 and, in the base, 0x20

    std::uint8_t unk38[0x30];  // 38
    Part534f60 unk68;  // 68
    std::uint8_t unk70[0x28];  // 70
    Part535020 unk98;  // 98
    std::uint8_t unkA0[0x20];  // A0
};
static_assert(sizeof(BGSStoryManagerQuestFinder) == 0xc0, "the size the deleting destructor frees");
