// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword, TESForm: EXE_RTTI
// BGSKeyword::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24); the name of 0x392150, the scalar deleting destructor
// TESForm::ClearData, BGSKeyword::formEditorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this unit needs are declared
// BSFixedString: from bscore/BSFixedString.h, labelled there
// TESForm::Slot01 to Slot04: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class TESForm
{
public:
    virtual ~TESForm();        // callee at 0x1e3350
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
    virtual void ClearData();  // 05; callee at 0x1e36b0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSKeyword : public TESForm
{
public:
    ~BGSKeyword() override;  // its scalar deleting destructor is compared: 0x392150

    BSFixedString formEditorID;  // 20
};
static_assert(offsetof(BGSKeyword, formEditorID) == 0x20, "BGSKeyword::formEditorID offset");
static_assert(sizeof(BGSKeyword) == 0x28, "the size its deleting destructor passes to the delete");
