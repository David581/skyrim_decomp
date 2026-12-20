// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeBranch, BGSProcedureTreeBranch::ctor, BGSProcedureTreeConditionalItem, conditions: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureTreeItemBase, ConditionHolder, BranchArrayAllocator, BranchArrayBase, BranchArray, head, data, capacity, pad0C, size, pad04, condition, flags: GUESS(low)
#pragma once

#include <cstdint>

class ProcedureTreeItemBase
{
public:
    virtual ~ProcedureTreeItemBase();
};

struct ConditionHolder
{
    ConditionHolder();
    ~ConditionHolder();

    void* head;  // 00
};

class BGSProcedureTreeConditionalItem : public ProcedureTreeItemBase
{
public:
    ~BGSProcedureTreeConditionalItem() override;

    BGSProcedureTreeConditionalItem() {}

    ConditionHolder condition;  // 08
};

struct BranchArrayAllocator
{
    BranchArrayAllocator();
    ~BranchArrayAllocator();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
};

struct BranchArrayBase
{
    BranchArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t pad04;  // 04
};

struct BranchArray : public BranchArrayAllocator, public BranchArrayBase
{
    BranchArray() {}
    ~BranchArray() = default;
};

class BGSProcedureTreeBranch : public BGSProcedureTreeConditionalItem
{
public:
    BGSProcedureTreeBranch();  // compared: 0x456a90

    BranchArray   conditions;  // 10
    std::uint32_t flags;       // 28
};
