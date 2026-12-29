// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function_1523590: STANDIN EXE_RTTI; the class is BSGrassShader, the name here follows the file
// BSGrassShader: EXE_RTTI; only declared
// g_BSGrassShaderInstance: GUESS(low); the name the merged unit of the constructor gives it (bsshader/BSGrassShader_1522440.h)
#pragma once

#include "bsshader/BSShader_1578a30.h"

class BSGrassShader;

class Function_1523590 : public BSShader
{
public:
    ~Function_1523590() override;  // the deleting destructor is compared: 0x1523590
};
static_assert(sizeof(Function_1523590) == 0x90, "Function_1523590 size");

// The one grass shader.
extern BSGrassShader* g_BSGrassShaderInstance;
