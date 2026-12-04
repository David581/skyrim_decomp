// Near miss: 1.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing; referenced text read locally, not reproduced).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1509f90 BSImagespaceShaderBrightPassBlur9::GetShaderMacros
// Adapted bodies: none
#include "include/1509f90/BSImagespaceShaderBrightPassBlur9_1509f90.h"

extern const char kTapCountMacroName[];
extern const char kTapCountNineText[];
extern const char kBrightPassMacroName[];
extern const char kColorRangeMacroName[];
extern const char kEmptyMacroText[];

// A 9-tap bright-pass blur with colour-range scaling.
BSImagespaceShaderBrightPassBlur9Macros* BSImagespaceShaderBrightPassBlur9::GetShaderMacros(BSImagespaceShaderBrightPassBlur9Macros* a_out) const
{
    a_out->macros[0].name = kTapCountMacroName;
    a_out->macros[0].value = kTapCountNineText;
    a_out->macros[1].name = kBrightPassMacroName;
    a_out->macros[1].value = kEmptyMacroText;
    a_out->macros[2].name = kColorRangeMacroName;
    a_out->macros[2].value = kEmptyMacroText;
    a_out->macros[3].name = nullptr;
    a_out->macros[3].value = nullptr;
    return a_out;
}
