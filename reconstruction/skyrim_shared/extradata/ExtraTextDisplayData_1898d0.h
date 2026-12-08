// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraTextDisplayData, BSExtraData: EXE_RTTI
// ExtraTextDisplayData::displayName, ExtraTextDisplayData::displayNameText, ExtraTextDisplayData::ownerQuest, ExtraTextDisplayData::ownerInstance, ExtraTextDisplayData::temperFactor, ExtraTextDisplayData::customNameLength, BSFixedString, BSFixedString::Copy, BGSMessage, TESQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// kCustomName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraTextDisplayData::Function1898d0, ExtraTextDisplayData::unk32, ExtraTextDisplayData::unk34, ExtraTextDisplayData::Function189df0, BSExtraData::nextExtra: GUESS(low)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BGSMessage;
class TESQuest;

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_source);

    const char* data;  // 00
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* nextExtra;  // 08
};

class ExtraTextDisplayData : public BSExtraData
{
public:
    static constexpr std::int32_t kCustomName = -2;

    // Takes over the custom name of a_other when it carries no message, quest or generated text.
    void Function1898d0(const ExtraTextDisplayData* a_other);

    void Function189df0();

    BSFixedString displayName;       // 10
    BGSMessage*   displayNameText;   // 18
    TESQuest*     ownerQuest;        // 20
    std::int32_t  ownerInstance;     // 28
    float         temperFactor;      // 2C
    std::uint16_t customNameLength;  // 30
    std::uint16_t unk32;             // 32
    std::uint32_t unk34;             // 34
};
static_assert(sizeof(ExtraTextDisplayData) == 0x38, "text display record size");
