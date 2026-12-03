// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDescription, BaseFormComponent: EXE_RTTI
// fileOffset, descriptionText, BGSLocalizedStringDL: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocalizedStringDL::id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocalizedStringDL::BGSLocalizedStringDL: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

// A string-table reference that is loaded on demand; its constructor is out of line.
class BGSLocalizedStringDL
{
public:
    BGSLocalizedStringDL();

    std::uint32_t id;  // 0
};

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();  // compared: 0x1e1200

    std::uint32_t        fileOffset;       // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription is sixteen bytes");
