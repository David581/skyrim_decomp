// Source exposure: mixed (community declarations; the executable's run-time type information; skyrim_shared/forms/TESForm_2636c0.h and bscore/BSFixedString.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CommonLibSSE-NG (MIT) declarations for the members of the form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// TESIdleForm: EXE_RTTI
// IDLE_DATA, IDLE_DATA::loopMin, IDLE_DATA::loopMax, IDLE_DATA::flags, IDLE_DATA::replayDelay, NiFormArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// conditions, data, childIdles, parentIdle, prevIdle, animFileName, animEventName, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClassTypeLeaf17eed0, QClassType, IdleEventName, kIdleForm, a_text, a_other: GUESS(low) STANDIN
// unk03, unk06: GUESS(low)
// TESForm, TESCondition, FormType, BSString, ConcreteFormFactory, CreateImpl: from skyrim_shared/forms/TESForm_2636c0.h, labelled there
// BSFixedString, Copy: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "TESForm_2636c0.h"

class NiFormArray;

// guess: hands out the shared empty string of the pool.
struct ClassTypeLeaf17eed0
{
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// The event name of an idle: a pooled string that is never null.
class IdleEventName : public BSFixedString
{
public:
    // Starts as the empty string.
    IdleEventName() : BSFixedString(ClassTypeLeaf17eed0::QClassType()) {}

    // Takes the text, or the empty string when there is none.
    IdleEventName(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            Copy(ClassTypeLeaf17eed0::QClassType());
        }
    }

    // Shares the pool entry of another name.
    IdleEventName& operator=(const IdleEventName& a_other)
    {
        Copy(a_other);
        return *this;
    }
};
static_assert(sizeof(IdleEventName) == 0x8, "IdleEventName size");

// How often an idle repeats and how it is played.
struct IDLE_DATA
{
    std::int8_t   loopMin;      // 00
    std::int8_t   loopMax;      // 01
    std::uint8_t  flags;        // 02
    std::uint8_t  unk03;        // 03
    std::uint16_t replayDelay;  // 04
    std::uint16_t unk06;        // 06
};
static_assert(sizeof(IDLE_DATA) == 0x8, "IDLE_DATA size");

// An idle animation with its conditions and its place in the tree of idles.
class TESIdleForm : public TESForm
{
public:
    static constexpr std::uint8_t kIdleForm = 78;

    // Starts without conditions, relatives and names, and records its form type.
    TESIdleForm()
    {
        formType = static_cast<FormType>(kIdleForm);
        childIdles = nullptr;
        data.loopMin = 0;
        data.loopMax = 0;
        data.replayDelay = 0;
        data.flags = 0;
        parentIdle = nullptr;
        prevIdle = nullptr;
        animFileName = BSFixedString(nullptr);
        animEventName = nullptr;
    }
    ~TESIdleForm() override;  // declared only: its body is not part of this unit
    bool Load(TESFile* a_file) override;  // compared: 0x3b6f40

    TESCondition  conditions;     // 20
    IDLE_DATA     data;           // 28
    NiFormArray*  childIdles;     // 30
    TESIdleForm*  parentIdle;     // 38
    TESIdleForm*  prevIdle;       // 40
    BSFixedString animFileName;   // 48
    IdleEventName animEventName;  // 50
    BSString      formEditorID;   // 58
};
static_assert(offsetof(TESIdleForm, data) == 0x28, "TESIdleForm::data offset");
static_assert(offsetof(TESIdleForm, animFileName) == 0x48, "TESIdleForm::animFileName offset");
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");
