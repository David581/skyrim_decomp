// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1523590 Function_1523590::`scalar deleting destructor'
// CI hash: 0x1523590 ??_GFunction_1523590@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Function_1523590.h"

// Gives up the global pointer to the shader; the base releases the rest.
Function_1523590::~Function_1523590()
{
    g_BSGrassShaderInstance = nullptr;
}
