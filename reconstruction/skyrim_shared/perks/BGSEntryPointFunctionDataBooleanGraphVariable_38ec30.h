// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointFunctionDataBooleanGraphVariable, BGSEntryPointFunctionData: EXE_RTTI
// FunctionType, GetType, LoadFunctionData, ResolveForms, a_mod, BSString, BSStringT, _data, _size, _capacity, _pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// variable, BSStringT::~BSStringT: GUESS(low); the graph variable's name
#pragma once

#include <cstdint>

class TESFile;

// The dynamically sized string; only its destructor is used.
class BSStringT
{
public:
    ~BSStringT();

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t _pad0C;     // 0C
};

using BSString = BSStringT;

class BGSEntryPointFunctionData
{
public:
    enum class FunctionType : std::uint32_t;

    virtual ~BGSEntryPointFunctionData() {}

    virtual FunctionType GetType() const = 0;
    virtual bool         LoadFunctionData(TESFile* a_mod) = 0;
    virtual void         ResolveForms(TESFile* a_mod);
};

class BGSEntryPointFunctionDataBooleanGraphVariable : public BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionDataBooleanGraphVariable();

    FunctionType GetType() const override;
    bool         LoadFunctionData(TESFile* a_mod) override;

    BSString variable;  // 08
};
static_assert(sizeof(BGSEntryPointFunctionDataBooleanGraphVariable) == 0x18, "the deleting destructor frees 0x18 bytes");
