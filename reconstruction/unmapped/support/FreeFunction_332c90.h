// Source exposure: mixed (community declarations; the pinned image listing; through the included Script.h, names of the 2013 symbol map).
// Code origin: adapted from the merged unmapped/support/FreeFunction_332d70.cpp, the same report for another state of an actor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CanActorFlyHere332c90 from IsOnFlyingMount332d70 of reconstruction/unmapped/support/FreeFunction_332d70.cpp (MIT)
// TESObjectREFR, Actor, TESObjectREFR::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the Actor of the merged FreeFunction_332d70.h has no CanFlyHere, and the merged Actor_673c50.h has no form type
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor::CanFlyHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged Actor_673c50.h
// CanActorFlyHere332c90, g_fmtTrue332c90, g_fmtFalse332c90, g_fmtNotActor332d70, kActorFormType, kTrueThreshold, unk08, a_ref, a_result, actor, value: GUESS(low)
// Script_tls_0x600, ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, g_31dfb70: from Script.h, labelled there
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
    bool CanFlyHere() const;  // external: 0x673c50
};

constexpr std::uint8_t kActorFormType = 0x3E;    // the form type of an actor
constexpr double       kTrueThreshold = 0.0001;  // a larger result counts as true in the report

extern const char g_fmtTrue332c90[];      // 0x1839c50
extern const char g_fmtFalse332c90[];     // 0x1839c68
extern const char g_fmtNotActor332d70[];  // 0x1839c80

// Gives 1 when a_ref is an actor that can fly where it is, else 0, and reports the answer if console output is enabled.
bool CanActorFlyHere332c90(TESObjectREFR* a_ref, void*, void*, double& a_result);  // compared: 0x332c90
