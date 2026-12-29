// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Function1540780, Function15409a0, Function1015790, Function100f8b0, Function100f720, StrCompare15a990c, ShaderMacro1540780, ComputeShader1540780, GetShaderMacros, Helper1540780, kMacroName1b38e98, all members and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSImagespaceShader_1565090.h"
#include "bsshader/Renderer_1008c40.h"
#include "bsshader/State_ea270.h"
#include "FreeFunction_1015570.h"

// A name and its value, both as text.
struct ShaderMacro1540780
{
    const char* name;        // 00
    const char* definition;  // 08
};
static_assert(sizeof(ShaderMacro1540780) == 0x10, "ShaderMacro1540780 size");

// The merged BSImagespaceShader stops at the slot before the macros.
class ComputeShader1540780 : public BSImagespaceShader
{
public:
    virtual void GetShaderMacros(ShaderMacro1540780* a_macros);  // 0D (0x68)
};

class Helper1540780;

// Sets the constants of the pass.
void Function15409a0(Helper1540780* a_helper, std::int32_t a_source, std::int32_t a_target, bool a_dynamicResolution);  // callee at 0x15409a0

std::int32_t Function1015790(const RenderTargetManager* a_manager);                                          // callee at 0x1015790
void Function100f8b0(BSGraphics::Renderer* a_renderer, std::uint32_t a_slot, std::int32_t a_depthStencil);  // callee at 0x100f8b0
void Function100f720(BSGraphics::Renderer* a_renderer, std::uint32_t a_slot, const void* a_texture);        // callee at 0x100f720

// The strcmp that the program imports, called as a function here.
extern "C" int StrCompare15a990c(const char* a_left, const char* a_right);  // callee at 0x15a990c

extern const char kMacroName1b38e98[];  // data at 0x1b38e98

bool Function1540780(Helper1540780* a_helper, std::int32_t a_source, std::int32_t a_target, ComputeShader1540780* a_shader, bool a_unused, bool a_dynamicResolution);  // compared: 0x1540780
