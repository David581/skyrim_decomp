// Code origin: original declarations with the labelled community layouts and member names.
// Source exposure: mixed (names and declarations from community headers and CrashLogger PDB names; offsets from the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClass: STANDIN EXE_RTTI; the bases in front of data are opaque
// TESClass::GetMaximumTrainingLevel: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESClass::InitializeData, CLASS_DATA, CLASS_DATA::unk00, data, maximumTrainingLevel, skillWeights, bleedoutDefault, voicePoints, attributeWeights: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20, CLASS_DATA::unk23: GUESS(low)
// CLASS_DATA::trainingSkillIndex: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/forms/TESForm.h"

struct CLASS_DATA
{
    std::uint32_t unk00;                 // 00
    std::uint8_t  trainingSkillIndex;    // 04
    std::uint8_t  maximumTrainingLevel;  // 05
    std::uint8_t  skillWeights[0x12];    // 06
    float         bleedoutDefault;       // 18
    std::uint32_t voicePoints;           // 1C
    std::uint8_t  attributeWeights[3];   // 20
    std::uint8_t  unk23;                 // 23
};
static_assert(sizeof(CLASS_DATA) == 0x24, "CLASS_DATA size");

class TESClass : public TESForm
{
public:
    std::uint8_t GetMaximumTrainingLevel();  // compared: 0x3b2b10; TODO signature: no community declaration, read it from the listing
    virtual void InitializeData();  // compared: 0x3b2890

    std::uint32_t Function3b2ae0() const;

    std::uint8_t unknown20[0x30];  // 20
    CLASS_DATA   data;             // 50
};
static_assert(offsetof(TESClass, data) == 0x50, "TESClass::data offset");
