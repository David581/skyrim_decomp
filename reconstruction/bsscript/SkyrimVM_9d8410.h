// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::ProcessExtraTasklet_140922A90: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, IVirtualMachine::SetLinkedCallback, TraceStack, FormatAndPostMessage, Update, UpdateTasklets, SkyrimVM::impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::pad00, fExtraTaskletBudgetMS: GUESS(low); the setting the image names fExtraTaskletBudgetMS:Papyrus
#pragma once

#include <cstdint>

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();                                   // 00
    virtual void SetLinkedCallback(void* a_callback) = 0;          // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, std::uint32_t a_severity) = 0;  // 02
    virtual void FormatAndPostMessage(const char* a_message, std::uint32_t a_severity) = 0;            // 03
    virtual void Update(float a_budget) = 0;                       // 04
    virtual void UpdateTasklets(float a_budget) = 0;               // 05
};

extern float fExtraTaskletBudgetMS;

class SkyrimVM
{
public:
    void ProcessExtraTasklet_140922A90(float a_budget);  // compared: 0x9d8410

    std::uint8_t     pad00[0x210];
    IVirtualMachine* impl;  // 210, a BSTSmartPointer in the community headers
};
