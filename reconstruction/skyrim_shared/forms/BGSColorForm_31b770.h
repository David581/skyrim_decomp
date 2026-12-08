// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSColorForm, TESForm, TESFullName, BaseFormComponent: EXE_RTTI
// BGSColorForm::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFullName::fullName, BGSColorForm::color: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESForm::unk10, TESForm::unk18, NameString31b770, NameString31b770::entry, BGSColorForm::unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NameString31b770
{
    ~NameString31b770();

    const char* entry;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    NameString31b770 fullName;
};

class BGSColorForm : public TESForm, public TESFullName
{
public:
    BGSColorForm();

    std::uint32_t color;
    std::uint32_t unk34;
};
static_assert(sizeof(BGSColorForm) == 0x38, "BGSColorForm size");
