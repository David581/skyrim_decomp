// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraTextDisplayData, BSExtraData: EXE_RTTI
// ExtraTextDisplayData::displayName, ExtraTextDisplayData::displayNameText, ExtraTextDisplayData::ownerQuest, ExtraTextDisplayData::ownerInstance, ExtraTextDisplayData::temperFactor, ExtraTextDisplayData::customNameLength, BSFixedString, BGSMessage, TESQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// kCustomName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraTextDisplayData::Function189870, ExtraTextDisplayData::unk32, ExtraTextDisplayData::unk34, BSFixedString::Function1eb1430, BSExtraData::nextExtra: GUESS(low)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMessage;
class TESQuest;

class BSFixedString
{
public:
    void Function1eb1430(const char* text, std::uint32_t flags);

    const char* data;
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* nextExtra;
};

class ExtraTextDisplayData : public BSExtraData
{
public:
    static constexpr std::int32_t kCustomName = -2;

    // Stores a custom name when the record has no message and no quest.
    void Function189870(const char* text);

    // 0x10
    BSFixedString displayName;
    // 0x18
    BGSMessage* displayNameText;
    // 0x20
    TESQuest* ownerQuest;
    // 0x28
    std::int32_t ownerInstance;
    // 0x2c
    float temperFactor;
    // 0x30
    std::uint16_t customNameLength;
    std::uint16_t unk32;
    std::uint32_t unk34;
};
static_assert(sizeof(ExtraTextDisplayData) == 0x38, "text display record size");
