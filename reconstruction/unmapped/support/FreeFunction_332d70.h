// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; declarations from the included Script.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, TESObjectREFR::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// IsOnFlyingMount332d70, g_fmtTrue332d70, g_fmtFalse332d70, g_fmtNotActor332d70, unk08, a_ref, a_result: GUESS(low)
// Script_tls_0x600, ConsoleLog, g_31dfb70: from Script.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/conditions/Script.h"

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    const char* GetReferenceName() const;  // external: 0x2f0b30

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount();  // external: 0x6abb10
};

extern const char g_fmtTrue332d70[];      // 0x1839cb8
extern const char g_fmtFalse332d70[];     // 0x1839cd8
extern const char g_fmtNotActor332d70[];  // 0x1839c80

// Reports whether a_ref is an actor riding a flying mount and logs the status if console output is enabled.
bool IsOnFlyingMount332d70(TESObjectREFR* a_ref, void*, void*, double& a_result);  // compared: 0x332d70
