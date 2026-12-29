// Source exposure: mixed (community headers through the merged TESForm.h; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm_3b6930: EXE_RTTI; the class is TESIdleForm
// BSFixedString::operator=, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// IDLE_DATA, loopMin, loopMax, flags, animationGroupSelection, replayDelay, conditions, data, childIdles, parentIdle, prevIdle, animFileName, animEventName, formEditorID, TESCondition, NiFormArray, BSFixedString, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm_3b6930, AnimationEventName, GetEmptyString, kIdleFormType, unk04, unk0C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

class NiFormArray;

class BSFixedString
{
public:
    BSFixedString() : _data(nullptr) {}
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    BSFixedString(const char* a_text);            // callee at 0xeb0f90
    ~BSFixedString();                             // callee at 0xeb1100

    BSFixedString& operator=(const BSFixedString& a_other);  // callee at 0xeb1250
    BSFixedString& Copy(const BSFixedString& a_other);       // callee at 0xeb11e0

    const char* _data;  // 00
};

// The shared empty string; callee at 0x17eed0.
const BSFixedString& GetEmptyString();

// A string that holds the shared empty string instead of none.
class AnimationEventName : public BSFixedString
{
public:
    AnimationEventName() : BSFixedString(GetEmptyString()) {}

    AnimationEventName(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            Copy(GetEmptyString());
        }
    }

    AnimationEventName& operator=(const AnimationEventName& a_other)
    {
        Copy(a_other);
        return *this;
    }
};

class BSString
{
public:
    BSString() : _data(nullptr), _size(0), _capacity(0) {}
    ~BSString();

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};

class TESCondition
{
public:
    TESCondition();  // callee at 0x4a67f0
    ~TESCondition();

    void* head;  // 00
};

struct IDLE_DATA
{
    std::int8_t   loopMin;                  // 0
    std::int8_t   loopMax;                  // 1
    std::uint8_t  flags;                    // 2
    std::uint8_t  animationGroupSelection;  // 3
    std::uint16_t replayDelay;              // 4
};
static_assert(sizeof(IDLE_DATA) == 0x6, "IDLE_DATA size");

// The merged TESForm declares no constructor, so its implicit one would be inlined; this view names the engine's own.
class TESForm_3b6930 : public TESForm
{
public:
    TESForm_3b6930();  // callee at 0x1e3020, declared only
};

// The merged TESIdleForm lacks the members that the constructor sets.
class TESIdleForm_3b6930 : public TESForm_3b6930
{
public:
    TESIdleForm_3b6930();  // compared: 0x3b6930
    ~TESIdleForm_3b6930() override;

    TESCondition        conditions;     // 20
    IDLE_DATA           data;           // 28
    NiFormArray*        childIdles;     // 30
    TESIdleForm_3b6930* parentIdle;     // 38
    TESIdleForm_3b6930* prevIdle;       // 40
    BSFixedString       animFileName;   // 48
    AnimationEventName  animEventName;  // 50
    BSString            formEditorID;   // 58
};
static_assert(offsetof(TESIdleForm_3b6930, childIdles) == 0x30, "TESIdleForm::childIdles offset");
static_assert(offsetof(TESIdleForm_3b6930, animEventName) == 0x50, "TESIdleForm::animEventName offset");
static_assert(sizeof(TESIdleForm_3b6930) == 0x68, "TESIdleForm size");
