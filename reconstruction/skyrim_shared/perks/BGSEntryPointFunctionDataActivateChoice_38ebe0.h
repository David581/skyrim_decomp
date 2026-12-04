// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSEntryPointFunctionDataActivateChoice, BGSEntryPointFunctionData: EXE_RTTI
// BGSEntryPointFunctionData::~BGSEntryPointFunctionData, BSFixedString::~BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// label: CRASHLOGGER_PDB(59818@2026.10.24)
// reserved10, reserved18, reserved20: GUESS(low)
#pragma once

#include <cstdint>

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData() {}
};

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;  // 00
};

class BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionDataActivateChoice();
    ~BGSEntryPointFunctionDataActivateChoice() override {}

    BSFixedString label;  // 08
    void*         reserved10;  // 10
    void*         reserved18;  // 18
    std::uint64_t reserved20;  // 20
};
static_assert(sizeof(BGSEntryPointFunctionDataActivateChoice) == 0x28, "activate choice size");
