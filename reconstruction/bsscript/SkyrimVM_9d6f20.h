// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original declaration view from the pinned image and labelled community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IVirtualMachine, Update, UpdateTasklets, IsCompletelyFrozen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::impl, SkyrimVM::logger: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM: EXE_RTTI
// WaitForScriptsToFreeze, FreezeScripts, Logger, Logger::PostMessage, GetTickCount64Ms: GUESS(low)
// g_freezeTimeoutScale, g_freezeUpdateBudget: GUESS(low)
#pragma once

#include <cstdint>

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                                          // 00
        virtual void Slot01() = 0;                                           // 01
        virtual void Slot02() = 0;                                           // 02
        virtual void Slot03() = 0;                                           // 03
        virtual void Update(float a_budget) = 0;                             // 04
        virtual void UpdateTasklets(float a_budget) = 0;                     // 05
        virtual void SetOverstressed(bool a_set) = 0;                        // 06
        virtual bool IsCompletelyFrozen() const = 0;                         // 07
    };
}

// The script log object embedded in the VM; only the call used here is declared.
class Logger
{
public:
    void PostMessage(const char* a_message, std::int32_t a_severity);
};

// Millisecond clock read before and during the wait.
std::int64_t GetTickCount64Ms();

extern float g_freezeTimeoutScale;   // multiplied by 30000 ms
extern float g_freezeUpdateBudget;   // budget passed to both update calls

class SkyrimVM
{
public:
    void FreezeScripts(bool a_freeze);
    void WaitForScriptsToFreeze();

    std::uint8_t                unk000[0x210];  // 000
    BSScript::IVirtualMachine*  impl;           // 210
    std::uint8_t                unk218[0x70];   // 218
    Logger                      logger;         // 288
};
