// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESNPC, TESActorBaseData, TESObjectREFR, Actor, ExtraDataList: EXE_RTTI
// TESForm::formType, FormType, NPC, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsLeveled, TESActorBaseData::HasLeveledTemplate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::HasLevCreaCalced: SYMBOLS(tesv-2013-map); the name the merged callee unit uses
// unread00, unread1B, unread08, unread20, unread60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

enum class FormType : std::uint8_t
{
    NPC = 0x2B
};

class TESForm
{
public:
    std::uint8_t unread00[0x1A];
    // 1A
    FormType formType;
    std::uint8_t unread1B[0x5];
};
static_assert(0x20 == sizeof(TESForm), "form size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unread20[0x10];
};

class TESActorBaseData
{
public:
    bool HasLeveledTemplate() const;

    std::uint8_t unread00[0x8];
};

// Reduced: the actor base data component sits right after the bound object part.
class TESNPC : public TESBoundObject, public TESActorBaseData
{
};

class ExtraDataList
{
public:
    bool HasLevCreaCalced();

    std::uint8_t unread00[0x8];
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    std::uint8_t unread08[0x18];
};

class TESObjectREFR
{
public:
    std::uint8_t unread00[0x40];
    // 40
    OBJ_REFR data;
    std::uint8_t unread60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(0x70 == offsetof(TESObjectREFR, extraList), "extra list offset");

class Actor : public TESObjectREFR
{
public:
    bool IsLeveled();
};
