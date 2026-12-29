// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; names of the Fallout 3, New Vegas and Fallout 4 sources through TESDialoguePackageData_4a0030.h; adapted from the Fallout 4 sibling decompilation; community declarations through the included headers).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_2_f4.cpp:14
// TESDialoguePackageData_4a0430: STANDIN EXE_RTTI; the class TESDialoguePackageData of TESDialoguePackageData_4a0030.h, whose base declares the destructor only, so it has no slot for LoadGame
// TESDialoguePackageData_4a0430::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the function is in slot 5 of the class's table
// TESDialoguePackageData_4a0430::fFov, TESDialoguePackageData_4a0430::ptopic, TESDialoguePackageData_4a0430::pTargetLocation, TESDialoguePackageData_4a0430::bNOHeadtracking, TESDialoguePackageData_4a0430::bDoNotControlTarget, TESDialoguePackageData_4a0430::fDistanceStartTalking, TESDialoguePackageData_4a0430::bSayTo, TESDialoguePackageData_4a0430::eTriggerType: GUESS(low); the names of the New Vegas decompilation that the merged header TESDialoguePackageData_4a0030.h takes from there
// TESDialoguePackageData_4a0430::unk0C, TESDialoguePackageData_4a0430::unk22, TESDialoguePackageData_4a0430::unk23, TESDialoguePackageData_4a0430::unk29, LookupFormByID_1e5860, ReadFormID_637ab0, a_buf, a_buffer, a_formID: GUESS(low)
// TESForm, TESTopic: STANDIN EXE_RTTI; the cast in this function names both, the class between them is left out
// PackageLocation_4a3370, TESPackageData, BGSLoadFormBuffer: from the included header TESEatPackageData_4a0830.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the types are simplified
// TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/TESEatPackageData_4a0830.h"

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESTopic : public TESForm
{
};

TESForm* LookupFormByID_1e5860(std::uint32_t a_formID);
bool     ReadFormID_637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);

// How a package's dialogue starts.
class TESDialoguePackageData_4a0430 : public TESPackageData
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 05, compared: 0x4a0430

    float                   fFov;                   // 08
    std::uint32_t           unk0C;                  // 0C
    TESTopic*               ptopic;                 // 10
    PackageLocation_4a3370* pTargetLocation;        // 18
    std::uint8_t            bNOHeadtracking;        // 20
    std::uint8_t            bDoNotControlTarget;    // 21
    std::uint8_t            unk22;                  // 22
    std::uint8_t            unk23;                  // 23
    float                   fDistanceStartTalking;  // 24
    std::uint8_t            bSayTo;                 // 28
    std::uint8_t            unk29[3];               // 29
    std::uint32_t           eTriggerType;           // 2C
};
static_assert(offsetof(TESDialoguePackageData_4a0430, ptopic) == 0x10, "TESDialoguePackageData_4a0430::ptopic offset");
static_assert(offsetof(TESDialoguePackageData_4a0430, fDistanceStartTalking) == 0x24, "TESDialoguePackageData_4a0430::fDistanceStartTalking offset");
static_assert(sizeof(TESDialoguePackageData_4a0430) == 0x30, "TESDialoguePackageData_4a0430 size");
