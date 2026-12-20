// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSandboxExecState, BGSProcedureSandboxExecState::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// Sub47e090, Target47e090, Actor47e090, Context47e090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Sub47e090
{
public:
    virtual ~Sub47e090();
    virtual void Stop();
};

class Target47e090
{
public:
    void Clear(void* arg);
};

struct Actor47e090
{
    std::uint8_t pad00[0xF8];
    Target47e090* target;
};

static_assert(offsetof(Actor47e090, target) == 0xF8, "field offset");

struct Context47e090
{
    Actor47e090* actor;
};

class BGSProcedureSandboxExecState
{
public:
    void Func2(Context47e090* context);

    std::uint8_t pad00[0x40];
    Sub47e090* unk40;
};

static_assert(offsetof(BGSProcedureSandboxExecState, unk40) == 0x40, "field offset");
