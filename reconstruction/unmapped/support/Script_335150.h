// Source exposure: mixed (pinned image listing and community names through bsscript/Script_34cf30.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as declared in bsscript/Script_34cf30.h
// Script::GetCurrentAIPackageConditionFunction: GUESS(medium); name from the merged command declarations in bsscript/Script_34cf30.h
// PackageInfo335150, Console335150, Actor335150, CurrentPackage, Print, subject, actor, result, formKind, process, kind, g_packageFormat, g_packageLog, Script_tls_0x600, kActorType, unk*: GUESS(low) STANDIN
#pragma once

#include "../../bsscript/Script_34cf30.h"
#include <cstddef>
#include <cstdint>

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formKind;       // 1A
};

struct PackageInfo335150
{
    std::uint8_t unk00[0x24];
    std::int8_t kind;        // 24
};

struct Actor335150 : TESObjectREFR
{
    PackageInfo335150* CurrentPackage() const;  // callee at 0x6a15c0

    std::uint8_t unk1B[0xDD];
    void* process;           // F8
};
static_assert(offsetof(Actor335150, process) == 0xF8, "process offset");

struct Console335150
{
    void Print(const char*, ...);  // callee at 0x90f1b0
};

extern Console335150* g_packageLog;              // data at 0x31dfb70
extern const char g_packageFormat[];             // data at 0x1837880
extern __declspec(thread) bool Script_tls_0x600;  // TLS +0x600
