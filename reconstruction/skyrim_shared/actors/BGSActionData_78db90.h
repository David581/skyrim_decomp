// Source exposure: mixed (binary-analysis of the pinned image listing, community names, CrashLogger layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSActionData, BGSActionData::BGSActionData, BGSActionData::Clone, BGSActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSActionData::ctor, ActionInput, ActionInput::ctor, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSActionData layout (ActionInput base at 00, ActionOutput base at 28, flags at 58): CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ActionInput::ActionInput(tag, source, target, action) argument names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm;
class TESObjectREFR;
class BGSAction;

class BSFixedString
{
public:
    BSFixedString();   // external
    ~BSFixedString();  // external

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class ActionInput
{
public:
    ActionInput(std::uint32_t tag, TESObjectREFR* source, TESObjectREFR* target, BGSAction* action);  // external
    virtual ~ActionInput();  // external

    std::uint8_t unknown08[0x20];  // 08
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    ActionOutput() : result(0), sequence(nullptr), animObjIdle(nullptr), sequenceIndex(0) {}

    BSFixedString animEvent;         // 00
    BSFixedString targetAnimEvent;   // 08
    std::int32_t result;             // 10
    std::uint8_t unknown14[4];       // 14
    TESIdleForm* sequence;           // 18
    TESIdleForm* animObjIdle;        // 20
    std::uint32_t sequenceIndex;     // 28
    std::uint8_t unknown2c[4];       // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData();  // compared: 0x78db90
    ~BGSActionData() override;  // external
    virtual BGSActionData* Clone() const;  // external
    virtual bool Process();  // external

    std::uint32_t flags;        // 58
    std::uint8_t unknown5c[4];  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");
