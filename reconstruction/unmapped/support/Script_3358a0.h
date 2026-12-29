// Source exposure: mixed (pinned image listing and community names through bsscript/Script_34cf30.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as declared in bsscript/Script_34cf30.h
// Script::GetCurrentAIProcedureConditionFunction: GUESS(medium); from bsscript/Script_34cf30.h
// Package3358a0, Procedure3358a0, Process3358a0, Console3358a0, Actor3358a0, CurrentPackage, CurrentStep, Detail, Print, subject, actor, result, referenceKind, process, kind, step, package, category, subcategory, detail, index, g_procedure*, Script_tls_0x600, kActorType, unk*: GUESS(low) STANDIN
#pragma once

#include "../../bsscript/Script_34cf30.h"
#include <cstddef>
#include <cstdint>

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t referenceKind;
};

struct Package3358a0
{
    std::uint8_t unk00[0xD8];
    int kind;
};

struct Procedure3358a0
{
    std::uint8_t unk00[8];
    int category;
    int subcategory;
};

struct Process3358a0
{
    int CurrentStep() const;  // callee at 0x6e9ab0
    Procedure3358a0* Detail() const;  // callee at 0x6e9a20
};

struct Actor3358a0 : TESObjectREFR
{
    Package3358a0* CurrentPackage() const;  // callee at 0x6a15c0

    std::uint8_t unk1B[0xDD];
    Process3358a0* process;
};
static_assert(offsetof(Actor3358a0, process) == 0xF8, "process offset");

struct Console3358a0
{
    void Print(const char*, ...);  // callee at 0x90f1b0
};

extern Console3358a0* g_procedureLog;              // data at 0x31dfb70
extern const char g_procedureFormat[];             // data at 0x1837950
extern __declspec(thread) bool Script_tls_0x600;
extern const int* g_procedureSteps[];              // data at 0x20b7dc0
extern const float g_procedureTypes[4];            // data at 0x1837920
extern const float g_procedureSubtypes[8];         // data at 0x1837930
