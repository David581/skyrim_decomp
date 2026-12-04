// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESForm, TESFullName, TESReactionForm, BaseFormComponent, BGSLoadFormBuffer, BGSLoadGameBuffer, BGSLoadFormData, AITimeStamp, timeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::Revert, crimeGoldMap, data, pad05C, crimeData, vendorData, rankData, majorCrime, minorCrime, resistArrestTimeStamp, pcEnemyFlagTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fullName, reactions, groupFormType, buffer, unk10, unk18, unk1C, unk20, bufferPosition, formID, size, uncompressedSize, pad0C, form, changeFlags, oldChangeFlags, flags, pad22, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChangeFlags, kFactionCrimeCounts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::Revert (the function at this address): CRASHLOGGER_PDB(59818@2026.10.24)
// TESReactionForm::pad19: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormData::pad24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

struct AITimeStamp
{
    float timeStamp;  // 0
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // 00

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

struct BGSLoadFormData
{
    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t pad0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t flags;             // 20
    std::uint8_t  pad22;             // 22
    std::uint8_t  version;           // 23
    std::uint32_t pad24;             // 24
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};
static_assert(offsetof(BGSLoadFormBuffer, oldChangeFlags) == 0x44, "BGSLoadFormBuffer::oldChangeFlags offset");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class TESReactionForm : public BaseFormComponent
{
public:
    void*        reactions[2];   // 08
    std::uint8_t groupFormType;  // 18
    std::uint8_t pad19[7];       // 19
};

// Members this unit does not read (full name, reaction list, crime and vendor data, rank list) are held as plain storage of their size.
class TESFaction : public TESForm, public TESFullName, public TESReactionForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFactionCrimeCounts = static_cast<std::uint32_t>(1) << 31
        };
    };

    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12

    void*         crimeGoldMap;           // 050
    std::uint32_t data;                   // 058
    std::uint32_t pad05C;                 // 05C
    std::uint8_t  crimeData[0x48];        // 060
    std::uint8_t  vendorData[0x38];       // 0A8
    void*         rankData[2];            // 0E0
    std::int32_t  majorCrime;             // 0F0
    std::int32_t  minorCrime;             // 0F4
    AITimeStamp   resistArrestTimeStamp;  // 0F8
    float         pcEnemyFlagTimeStamp;   // 0FC
};
static_assert(offsetof(TESFaction, crimeGoldMap) == 0x50, "TESFaction::crimeGoldMap offset");
static_assert(offsetof(TESFaction, majorCrime) == 0xF0, "TESFaction::majorCrime offset");
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");
