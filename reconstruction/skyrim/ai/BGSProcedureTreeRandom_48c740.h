// Source exposure: mixed (CrashLogger PDB names, community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeRandom, BGSProcedureTreeBranch: EXE_RTTI
// BGSProcedureTreeRandom::sub_14042A7D0: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger PDB name is an address-derived placeholder, the method is named by role here
// BGSProcedureTreeRandom::Clone, BGSProcedureTreeRandom::Finish48c7b0, BGSProcedureTreeBranch::slot01 to slot05, BGSProcedureTreeBranch::GetTypeKey, BGSProcedureTreeBranch::unk08, ConditionStorage, ConditionStorage::Reserve48d360, ConditionStorage::unk00, ConditionList, ConditionList::data, ConditionList::storage, ConditionList::size, ConditionList::unk14, ProcedureTreeCreator, ProcedureTreeCreator::slot00, ProcedureTreeCreator::Create, ProcedureTreeCreatorTable, ProcedureTreeCreatorTable::Find45d070, GetCreatorTable45adc0: GUESS(low)
// BGSProcedureTreeBranch::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureTreeRandom;

class ProcedureTreeCreator
{
public:
    virtual void slot00();
    virtual BGSProcedureTreeRandom* Create();
};

class ProcedureTreeCreatorTable
{
public:
    // Looks up the creator registered for a tree kind.
    ProcedureTreeCreator* Find45d070(std::uint64_t typeKey);
};

ProcedureTreeCreatorTable* GetCreatorTable45adc0();

class ConditionStorage
{
public:
    void Reserve48d360(std::uint32_t count);

    std::uint8_t unk00[0x8];
};

struct ConditionList
{
    void*            data;
    ConditionStorage storage;
    std::uint32_t    size;
    std::uint32_t    unk14;
};
static_assert(sizeof(ConditionList) == 0x18, "condition list size");

class BGSProcedureTreeBranch
{
public:
    virtual ~BGSProcedureTreeBranch();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual std::uint64_t GetTypeKey();

    std::uint8_t  unk08[0x8];
    ConditionList conditions;
};

class BGSProcedureTreeRandom : public BGSProcedureTreeBranch
{
public:
    void Finish48c7b0();

    // Makes an empty tree of the same kind with room for as many conditions as this one holds.
    BGSProcedureTreeRandom* Clone();  // compared: 0x48c740
};
static_assert(offsetof(BGSProcedureTreeBranch, conditions) == 0x10, "list offset");
