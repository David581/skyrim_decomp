// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeConditionalItem, IProcedureTreeItem: EXE_RTTI
// BGSProcedureTreeConditionalItem::CreateExecState, BSTCreateFactoryManager, BSFixedString, Load, Execute: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSingleton, GetCreator, Create, ExecStateCreator, ProcedureExecState, text, GetExecStateName: GUESS(low)
// VirtualSlot01, VirtualSlot02, VirtualSlot05: GUESS(low)
#pragma once

class ProcedureExecState;

class BSFixedString
{
public:
    const char* text;
};

// A creator registered with the factory manager; slot 1 builds a new object.
class ExecStateCreator
{
public:
    virtual ~ExecStateCreator();
    virtual ProcedureExecState* Create() const;
};

template <class Key, class T, unsigned N>
class BSTCreateFactoryManager
{
public:
    static BSTCreateFactoryManager* GetSingleton();
    const ExecStateCreator* GetCreator(const Key& a_name) const;
};

using ExecStateFactoryManager = BSTCreateFactoryManager<BSFixedString, ProcedureExecState, 256>;

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual bool Load(void* a_buffer);
    virtual void Execute(void* a_state);
    virtual void VirtualSlot05();
    // The registered name of the execution state this item runs with.
    virtual const BSFixedString& GetExecStateName() const;  // 06
};

class BGSProcedureTreeConditionalItem : public IProcedureTreeItem
{
public:
    // CreateExecState return value: OBSERVED; the creator's new state (the CrashLogger prototype returns void)
    ProcedureExecState* CreateExecState();
};
