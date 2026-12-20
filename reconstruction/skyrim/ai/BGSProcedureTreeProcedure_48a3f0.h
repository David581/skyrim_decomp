// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeProcedure, BGSProcedureTreeProcedure::ctor, BGSProcedureTreeConditionalItem, BGSProcedureBase, procedure: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureTreeItemBase, ConditionHolder, head, condition: GUESS(low)
#pragma once

class BGSProcedureBase;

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

class BGSProcedureTreeProcedure : public BGSProcedureTreeConditionalItem
{
public:
    BGSProcedureTreeProcedure();  // compared: 0x48a3f0

    BGSProcedureBase* procedure;  // 10
};
