// Source exposure: mixed (community declarations; the pinned image listing; referenced text read locally, not reproduced).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// D3D_SHADER_MACRO, name, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSImagespaceShaderBrightPassBlur15: EXE_RTTI
// BSImagespaceShaderBrightPassBlur15::GetShaderMacros, BSImagespaceShaderBrightPassBlur15Macros, BSImagespaceShaderBrightPassBlur15Macros::macros: GUESS(low)
// kTapCountMacroName, kTapCountFifteenText, kBrightPassMacroName, kColorRangeMacroName, kEmptyMacroText: GUESS(low); text the listing references
#pragma once

struct D3D_SHADER_MACRO
{
    const char* name;        // 00
    const char* value;  // 08
};

// The preprocessor definitions this shader variant is compiled with, ending in a null entry.
struct BSImagespaceShaderBrightPassBlur15Macros
{
    D3D_SHADER_MACRO macros[4];  // 00
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur15Macros) == 0x40, "BSImagespaceShaderBrightPassBlur15Macros size");

class BSImagespaceShaderBrightPassBlur15
{
public:
    BSImagespaceShaderBrightPassBlur15Macros* GetShaderMacros(BSImagespaceShaderBrightPassBlur15Macros* a_out) const;
};
