// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the executable's run-time type information; the included merged header, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLIGH: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the function compared here is declared
// TESObjectLIGH::sub_140199900: CRASHLOGGER_PDB(59818@2026.10.24)
// a_form: GUESS(low)
// TESForm, TESModel, TESObjectREFR, BSFixedString, FindReferenceModel1df810: from skyrim_shared/forms/FreeFunction_1df810.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/FreeFunction_1df810.h"

// The CrashLogger names put this function here, but it takes a form of any kind.
class TESObjectLIGH : public TESForm
{
public:
    static std::uint32_t sub_140199900(TESForm* a_form);  // compared: 0x1eb370
};
