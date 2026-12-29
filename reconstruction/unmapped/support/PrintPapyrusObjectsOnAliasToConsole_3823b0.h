// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, except the adapted body
// Adapted bodies: PrintPapyrusObjectsOnAliasToConsole::Visit, from its look-alike 0x3825e0 (unmapped/support/PrintPapyrusObjectsOnMagicEffectToConsole.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PrintPapyrusObjectsOnAliasToConsole: EXE_RTTI; the unnamed namespace is left out; it derives there from TESObjectREFRDef::IAliasFunctor
// PrintPapyrusObjectsOnAliasToConsole::Visit, manager: GUESS(low); as the look-alike names them
// BGSRefAlias, aliasName, owningQuest, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the first members of BGSBaseAlias (RE/B/BGSBaseAlias.h), which BGSRefAlias derives from
// kRefAliasType: GUESS(low); the script type number of BGSRefAlias, a value given in RE/B/BGSRefAlias.h of the community headers
// TESForm, TESForm::GetFormEditorID, TESForm::formID: from skyrim_shared/forms/TESForm_180a90.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ScriptList_3825e0, Stats_3825e0, Line_3825e0, stats, logOutput: from PrintPapyrusObjectsOnMagicEffectToConsole.h, labelled there
// g_nullQuest18402b0, g_formatAlias18402c0, g_formatRealTime18402f0, g_formatGameTime1840320, g_noneFound1840358: GUESS(low); the printed texts
// a_alias, quest, questName, questID, line, handle, interval, visitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm_180a90.h"
#include "unmapped/support/PrintPapyrusObjectsOnMagicEffectToConsole.h"

class TESQuest : public TESForm
{
};

// A quest alias that stands for a reference, up to the quest it belongs to.
class BGSRefAlias
{
public:
    virtual ~BGSRefAlias();  // 00

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
};
static_assert(offsetof(BGSRefAlias, owningQuest) == 0x10, "BGSRefAlias::owningQuest offset");

constexpr VMTypeID kRefAliasType{ 140 };

extern const char g_nullQuest18402b0[];
extern const char g_formatAlias18402c0[];
extern const char g_formatRealTime18402f0[];
extern const char g_formatGameTime1840320[];
extern const char g_noneFound1840358[];

// Prints the scripts of each alias it is called with.
class PrintPapyrusObjectsOnAliasToConsole
{
public:
    virtual ~PrintPapyrusObjectsOnAliasToConsole();  // 00
    virtual int Visit(BGSRefAlias* a_alias);         // 01, compared: 0x3823b0

    BSTSmartPointer<BSScript::IVirtualMachine> manager;  // 08
};
