// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function_1552ef0: STANDIN EXE_RTTI; the class is BSSkyShader, the name here follows the file
// BSSkyShader: EXE_RTTI; only declared
// g_skyShader: GUESS(low); the name the merged unit of the constructor gives it (bsshader/BSSkyShader_15520e0.h)
#pragma once

#include "bsshader/BSShader_1578a30.h"

class BSSkyShader;

class Function_1552ef0 : public BSShader
{
public:
    ~Function_1552ef0() override;  // the deleting destructor is compared: 0x1552ef0
};
static_assert(sizeof(Function_1552ef0) == 0x90, "Function_1552ef0 size");

// The one sky shader.
extern BSSkyShader* g_skyShader;
