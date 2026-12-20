// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSandboxExecState, BGSProcedureSandboxExecState::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// SandboxAIProcess, SandboxActor, SandboxActorHolder, BGSProcessContext, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class SandboxActor;

class SandboxAIProcess
{
public:
    void SetTarget(SandboxActor* actor, std::uint32_t* value);  // external
};

class SandboxActor
{
public:
    std::uint32_t GetState() const;  // external

    std::uint8_t pad00[0xF8];     // 00
    SandboxAIProcess* aiProcess;  // F8
};
static_assert(offsetof(SandboxActor, aiProcess) == 0xF8, "aiProcess offset");

struct SandboxActorHolder
{
    SandboxActor* actor;  // 00
};

struct BGSProcessContext
{
    SandboxActorHolder* holder;  // 00
};

class BGSProcedureSandboxExecState
{
public:
    void Process(BGSProcessContext& context);  // compared: 0x47e1a0

    void HandleCaseZero(BGSProcessContext& context);    // external
    void HandleCaseActive(BGSProcessContext& context);  // external

    std::uint8_t pad00[0x80];  // 00
    std::uint32_t value80;     // 80
};
static_assert(offsetof(BGSProcedureSandboxExecState, value80) == 0x80, "value80 offset");
