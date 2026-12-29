// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDescription, BGSLocalizedStringDL, BGSLocalizedStringDL::id, fileOffset, descriptionText, TESDescription::~TESDescription, TESDescription::InitializeDataComponent, TESDescription::ClearDataComponent, TESDescription::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::sub_1401903F0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocalizedStringDL::Function20d6c0, kDescriptionMemoryContext, a_description, a_file: GUESS(low)
// TESFile, TESFile::fileOffset: from skyrim_shared/forms/TESFile_262b20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

// The memory context in which the text of a form is read.
constexpr std::uint32_t kDescriptionMemoryContext = 0x65;

// The number of a text that stays in the data file until it is shown.
class BGSLocalizedStringDL
{
public:
    void Function20d6c0(TESFile* a_file);  // callee at 0x20d6c0; guess: reads the number from the current subrecord

    std::uint32_t id;  // 0
};
static_assert(sizeof(BGSLocalizedStringDL) == 0x4, "BGSLocalizedStringDL size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    static void sub_1401903F0(TESDescription* a_description, TESFile* a_file);  // compared: 0x1e12f0

    std::uint32_t        fileOffset;       // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(offsetof(TESDescription, descriptionText) == 0xC, "TESDescription::descriptionText offset");
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");
