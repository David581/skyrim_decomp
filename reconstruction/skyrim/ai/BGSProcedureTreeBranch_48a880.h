// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_f4_mbstarray.cpp:59
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeBranch, BGSProcedureTreeConditionalItem, IProcedureTreeItem: EXE_RTTI
// TESCondition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcedureTreeConditionalItem::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray_48a880, ChildArray_48a880::empty, ChildArray_48a880::Items, ChildArray_48a880::begin, ChildArray_48a880::end: GUESS(low)
// BSTArray: from bscore/BSTArray.h, labelled there
// BGSProcedureTreeBranch::children, BGSProcedureTreeBranch::flags: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810, declared only

    void* head;  // 00
};

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem() {}  // 00
};

// A node of a package's procedure tree that runs only while its conditions hold.
class BGSProcedureTreeConditionalItem : public IProcedureTreeItem
{
public:
    ~BGSProcedureTreeConditionalItem() override {}  // 00

    TESCondition conditions;  // 08
};
static_assert(sizeof(BGSProcedureTreeConditionalItem) == 0x10, "BGSProcedureTreeConditionalItem size");

// The array of a branch's nodes, with the bounds a range loop asks for.
class ChildArray_48a880 : public BSTArray<IProcedureTreeItem*>
{
public:
    bool empty() const { return size == 0; }

    IProcedureTreeItem** Items() { return static_cast<IProcedureTreeItem**>(data); }
    IProcedureTreeItem** begin() { return empty() ? nullptr : Items(); }
    IProcedureTreeItem** end() { return empty() ? nullptr : Items() + size; }
};

class BGSProcedureTreeBranch : public BGSProcedureTreeConditionalItem
{
public:
    ~BGSProcedureTreeBranch() override;  // compared: 0x48a880

    ChildArray_48a880 children;  // 10
    std::uint32_t     flags;     // 28
};
static_assert(offsetof(BGSProcedureTreeBranch, children) == 0x10, "BGSProcedureTreeBranch::children offset");
static_assert(sizeof(BGSProcedureTreeBranch) == 0x30, "BGSProcedureTreeBranch size");
