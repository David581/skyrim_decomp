// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDialogueBranch, TESTopic, TESQuest: EXE_RTTI
// BaseFormComponent, TESForm, InitializeData, startingTopic, type, TESTopic::ownerBranch, TESTopic::ownerQuest, flags, ClearData, ClearDataComponent, CopyComponent, InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDialogueBranch::~BGSDialogueBranch: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::DropBranch3dad50, TESTopic::SetBranch3efd70, unk00, unk08, unk10, unk18, unk28, unk24, unk3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSDialogueBranch;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;       // 02
    virtual void CopyComponent(BaseFormComponent* a_dest);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;

    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESQuest
{
public:
    void DropBranch3dad50(std::uint32_t a_type, BGSDialogueBranch* a_branch);
};

class TESTopic
{
public:
    void SetBranch3efd70(BGSDialogueBranch* a_branch);

    std::uint8_t       unk00[0x38];
    BGSDialogueBranch* ownerBranch;  // 38
    TESQuest*          ownerQuest;   // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "ownerQuest offset");

class BGSDialogueBranch : public TESForm
{
public:
    ~BGSDialogueBranch() override;

    void InitializeData() override;

    std::uint32_t flags;          // 20
    std::uint32_t unk24;          // 24
    std::uint64_t unk28;          // 28
    TESTopic*     startingTopic;  // 30
    std::uint32_t type;           // 38
    std::uint32_t unk3C;          // 3C
};
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "startingTopic offset");
static_assert(sizeof(BGSDialogueBranch) == 0x40, "BGSDialogueBranch size");
