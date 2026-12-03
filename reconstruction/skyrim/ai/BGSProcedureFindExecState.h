// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFindExecState, BaseExecState_4690f0, Item_4690f0, Target_4690f0, Helper_449860, Helper_461a70: GUESS(low)
// BGSProcedureFindExecState::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item_4690f0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual std::uint64_t GetKey();  // +0x98
};

struct Target_4690f0
{
    virtual void V00();
    virtual void V01();
    virtual void Notify(Item_4690f0* a_item);  // +0x10
};

void* Helper_449860();
Target_4690f0* Helper_461a70(void* a_mgr, std::uint64_t a_key);

class BaseExecState_4690f0
{
public:
    virtual ~BaseExecState_4690f0() {}

    Item_4690f0* m_item;
};
static_assert(offsetof(BaseExecState_4690f0, m_item) == 0x08, "m_item offset");

class BGSProcedureFindExecState : public BaseExecState_4690f0
{
public:
    BGSProcedureFindExecState();
    virtual ~BGSProcedureFindExecState();  // compared: 0x4690f0
};
