// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part4a6810, Part4a6810::unk00: GUESS(low) STANDIN
// TESForm, BGSStoryManagerTreeForm, BGSStoryManagerNodeBase, BGSStoryManagerBranchNode: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSStoryManagerNodeBase::unk20, BGSStoryManagerNodeBase::unk40, BGSStoryManagerBranchNode::unk48, TESForm::unk08: GUESS(low); offsets from the image, purposes unknown
// BGSStoryManagerNodeBase::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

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

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    virtual ~BGSStoryManagerBranchNode();

    BSTArray<void*> unk48;  // 48
};
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "the size its deleting destructor passes to the delete");
