// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEscortExecState, BGSProcedureEscortExecState::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Base467130, SubA467130, SubB467130, Member10_467130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Base467130
{
public:
    virtual ~Base467130();
};

class SubA467130
{
public:
    SubA467130();
    ~SubA467130();

    std::uint64_t data0;
    std::uint64_t data1;
};

class SubB467130
{
public:
    SubB467130();
    ~SubB467130();

    std::uint64_t data;
};

class Member10_467130
{
public:
    Member10_467130() : subA(), subB() {}

    SubA467130 subA;
    SubB467130 subB;
};

class BGSProcedureEscortExecState : public Base467130
{
public:
    BGSProcedureEscortExecState();
    ~BGSProcedureEscortExecState() override;

    void* unk08;
    Member10_467130 unk10;
    void* unk28;
    std::uint32_t unk30;
    std::uint16_t unk34;
    std::uint8_t unk36;
    std::uint8_t pad37;
    void* unk38;
};

static_assert(offsetof(BGSProcedureEscortExecState, unk08) == 0x8, "field offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk10) == 0x10, "field offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk28) == 0x28, "field offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk30) == 0x30, "field offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk34) == 0x34, "field offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk36) == 0x36, "field offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk38) == 0x38, "field offset");
