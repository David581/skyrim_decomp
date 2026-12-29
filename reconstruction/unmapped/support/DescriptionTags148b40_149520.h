// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h, skyrim/magic/ActiveEffect_5bcc20.h, skyrim_shared/actors/ActorValueList_4453e0.h, skyrim_shared/forms/TESGlobal_340920.h and FreeFunction_148e40.h, names of the 2013 linker map, community declarations, CrashLogger PDB names, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; community names; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the licence line is for the community names TESForm, TESGlobal and Actor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DescriptionTags148b40: from FreeFunction_148e40.h, labelled there
// BSString, Assign, Format, c_str, Effect, EffectSetting, HasFlag, baseEffect, Effect::magnitude, Effect::duration, area, primaryAV, kNoMagnitude, kNoDuration, kNoArea: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there; the string's bodies stand in bscore/BSString_5bdd80.h
// TESForm, TESGlobal, formType: from skyrim_shared/forms/TESGlobal_340920.h, labelled there
// ActorValueInfo, ActorValueList, actorValues, Is, g_list219dec8: from skyrim_shared/actors/ActorValueList_4453e0.h, labelled there
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// LookupByEditorID: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit bsscript/ConsoleFunctions_376c10.h
// g_text17e1048, g_text17e104c, g_text17e1054, g_text17e1058, g_text17e1060, g_text17e1068, g_player3230778, Actor::ScaleDamage6892f0, kGlobalForm, kInvertedValue, kPercentValue, kPercentFactor, a_editorID, a_change, a_unk: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSString_5bdd80.h"
#include "../../skyrim/magic/ActiveEffect_5bcc20.h"
#include "../../skyrim_shared/actors/ActorValueList_4453e0.h"
#include "../../skyrim_shared/forms/TESGlobal_340920.h"
#include "FreeFunction_148e40.h"

// The names of the tags that ask for a number.
extern const char g_text17e1048[];  // data at 0x17e1048, for the magnitude
extern const char g_text17e1054[];  // data at 0x17e1054, for the duration
extern const char g_text17e1058[];  // data at 0x17e1058, for the area
extern const char g_text17e1060[];  // data at 0x17e1060, for a global variable, which the tag's value names

// The formats: a number between two texts, and a text between two texts.
extern const char g_text17e104c[];  // data at 0x17e104c
extern const char g_text17e1068[];  // data at 0x17e1068

// The number that marks a global variable among the forms.
constexpr std::uint8_t kGlobalForm = 9;
// The numbers of two flags of an actor value. guess: a change of the first kind is shown with the other sign, and one of the second kind in percent.
constexpr std::uint32_t kInvertedValue = 9;
constexpr std::uint32_t kPercentValue = 21;
constexpr float         kPercentFactor = 100.0f;

class Actor
{
public:
    // guess: scales a change of health; the accepted body of 0x6892f0 in unmapped/leaves multiplies it by a factor.
    float ScaleDamage6892f0(float a_change, float a_unk);  // callee at 0x6892f0
};
extern Actor* g_player3230778;  // data at 0x3230778

TESForm* LookupByEditorID(const char* a_editorID);  // callee at 0x1e5a30
