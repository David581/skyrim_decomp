// Source exposure: mixed (community declarations; the pinned image listing; referenced text read locally, not reproduced).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// D3D_SHADER_MACRO, name, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSImagespaceShaderBrightPassBlur9: EXE_RTTI
// BSImagespaceShaderBrightPassBlur9::GetShaderMacros, BSImagespaceShaderBrightPassBlur9Macros, BSImagespaceShaderBrightPassBlur9Macros::macros: GUESS(low)
// kTapCountMacroName, kTapCountNineText, kBrightPassMacroName, kColorRangeMacroName, kEmptyMacroText: GUESS(low); text the listing references
#pragma once

struct D3D_SHADER_MACRO
{
    const char* name;        // 00
    const char* value;  // 08
};

// The preprocessor definitions this shader variant is compiled with, ending in a null entry.
struct BSImagespaceShaderBrightPassBlur9Macros
{
    D3D_SHADER_MACRO macros[4];  // 00
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur9Macros) == 0x40, "BSImagespaceShaderBrightPassBlur9Macros size");

class BSImagespaceShaderBrightPassBlur9
{
public:
    BSImagespaceShaderBrightPassBlur9Macros* GetShaderMacros(BSImagespaceShaderBrightPassBlur9Macros* a_out) const;
};
