// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part5396f0, Part5396f0::unk00, Part539630, Part539630::unk00, Part4a6810, Part4a6810::unk00: GUESS(low) STANDIN
// TESForm, BGSStoryManagerTreeForm, BGSStoryManagerNodeBase, BGSStoryManagerQuestNode: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESForm::unk08, BGSStoryManagerNodeBase::unk20, BGSStoryManagerNodeBase::unk40, BGSStoryManagerQuestNode::unk48, BGSStoryManagerQuestNode::unk60, BGSStoryManagerQuestNode::unk68, BGSStoryManagerQuestNode::unk70, BGSStoryManagerQuestNode::unk98, BGSStoryManagerQuestNode::unkA0, BGSStoryManagerQuestNode::unkC8: GUESS(low); offsets from the image, purposes unknown
// BGSStoryManagerNodeBase::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype has another object type, so owner and signature are not proven
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// A member destroyed out of line; only its first word is declared.
class Part5396f0
{
public:
    ~Part5396f0();  // callee at 0x5396f0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part539630
{
public:
    ~Part539630();  // callee at 0x539630

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part4a6810
{
public:
    ~Part4a6810();  // callee at 0x4a6810

    std::uint64_t unk00;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual ~BGSStoryManagerTreeForm() = default;
};

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    virtual ~BGSStoryManagerNodeBase()
    {
        ClearData();
    }
    void ClearData();  // callee at 0x536120

    std::uint8_t unk20[0x20];  // 20
    Part4a6810 unk40;  // 40
};

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    BGSStoryManagerQuestNode();
    virtual ~BGSStoryManagerQuestNode() = default;  // destroys the members at 0xc8, 0x98, 0x68 and 0x48; the base clears its own data

    BSTArray<void*> unk48;  // 48
    std::uint8_t unk60[0x8];  // 60
    Part539630 unk68;  // 68
    std::uint8_t unk70[0x28];  // 70
    Part5396f0 unk98;  // 98
    std::uint8_t unkA0[0x28];  // A0
    BSTArray<void*> unkC8;  // C8
};
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xe0, "the size the deleting destructor frees");
