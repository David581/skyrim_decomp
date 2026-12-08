// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeProcedure, BGSProcedureTreeProcedure::Unk_01: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureHeader48a490, ProcedureHeader48a490::CopyFrom, Slot00, Slot02 to Slot1D, GetProcedureInfo, CreateProcedure472700, header08, child10, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ProcedureHeader48a490
{
    void CopyFrom(const ProcedureHeader48a490* source);

    std::uint8_t unk00[0x8];
};

class BGSProcedureTreeProcedure
{
public:
    virtual void Slot00();
    virtual void Unk_01(const BGSProcedureTreeProcedure* source);
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void* GetProcedureInfo();

    ProcedureHeader48a490       header08;
    BGSProcedureTreeProcedure*  child10;
};

BGSProcedureTreeProcedure* CreateProcedure472700(void* info);

static_assert(offsetof(BGSProcedureTreeProcedure, child10) == 0x10, "BGSProcedureTreeProcedure::child10 offset");
