// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, VM, FormatMessage, Function6939e0, kInvalidStageMessage: GUESS(low); stand-in members and classes
// SetCriticalStage: CRASHLOGGER_PDB(59818@2026.10.24); the name there is papyrus__Actor::SetCriticalStage_14094C6E0
#pragma once

#include <cstddef>
#include <cstdint>

class VM
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void ReportError(const char* a_message, std::uint32_t a_stackId, int a_severity);
};

int FormatMessage(char* a_buffer, std::size_t a_size, const char* a_format, ...);

class Actor
{
public:
    static void SetCriticalStage(VM* a_vm, std::uint32_t a_stackId, Actor* a_actor, std::uint32_t a_stage);  // compared: 0xa02280
    static const char kInvalidStageMessage[];
    void Function6939e0(std::uint32_t a_stage);                                                               // callee at 0x6939e0
};
