// Near miss: 1.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing; referenced text read locally, not reproduced).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1509e50 BSImagespaceShaderBrightPassBlur15::GetShaderMacros
// Adapted bodies: none
#include "include/1509e50/BSImagespaceShaderBrightPassBlur15_1509e50.h"

extern const char kTapCountMacroName[];
extern const char kTapCountFifteenText[];
extern const char kBrightPassMacroName[];
extern const char kColorRangeMacroName[];
extern const char kEmptyMacroText[];

// A 15-tap bright-pass blur with colour-range scaling.
BSImagespaceShaderBrightPassBlur15Macros* BSImagespaceShaderBrightPassBlur15::GetShaderMacros(BSImagespaceShaderBrightPassBlur15Macros* a_out) const
{
    a_out->macros[0].name = kTapCountMacroName;
    a_out->macros[0].value = kTapCountFifteenText;
    a_out->macros[1].name = kBrightPassMacroName;
    a_out->macros[1].value = kEmptyMacroText;
    a_out->macros[2].name = kColorRangeMacroName;
    a_out->macros[2].value = kEmptyMacroText;
    a_out->macros[3].name = nullptr;
    a_out->macros[3].value = nullptr;
    return a_out;
}
