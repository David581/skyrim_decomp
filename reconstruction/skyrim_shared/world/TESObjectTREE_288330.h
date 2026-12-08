// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectTREE, TESFullName, TESProduceForm: EXE_RTTI
// TESObjectTREE::GetActivateText, TESFullName::GetFullNameLength, TESFullName::InitializeDataComponent, TESFullName::ClearDataComponent, TESFullName::CopyComponent, TESObjectREFR, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins, GetActivateText is not virtual here
// Activate: CRASHLOGGER_PDB(59818@2026.10.24); the PDB's name for this address, not used because the function takes the two arguments of the text query
// TESProduceForm::Function1ee5b0, TESObjectTREEBase288330, unk00, unk08, produce, fullName: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
class BSString;

class TESFullName
{
public:
    virtual ~TESFullName();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(void* a_source);
    virtual std::uint32_t GetFullNameLength() const;

    std::uint8_t unk08[0x8];
};

class TESProduceForm
{
public:
    bool Function1ee5b0(TESObjectREFR* a_activator, BSString& a_dst);

    std::uint8_t unk00[0x20];
};

class TESObjectTREEBase288330
{
public:
    virtual ~TESObjectTREEBase288330();

    std::uint8_t unk08[0x50];
};

class TESObjectTREE : public TESObjectTREEBase288330, public TESFullName, public TESProduceForm
{
public:
    bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // compared: 0x288330
};
