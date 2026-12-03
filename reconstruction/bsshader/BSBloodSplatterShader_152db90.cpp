// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x152db90 BSBloodSplatterShader::BSBloodSplatterShader
// Adapted bodies: none
#include "BSBloodSplatterShader_152db90.h"

NiColorA g_bloodSplatterColor;
BSBloodSplatterShader* g_bloodSplatterShader;

BSBloodSplatterShader::BSBloodSplatterShader() :
    BSShader("BloodSplatter")
{
    shaderType = 4;
    g_bloodSplatterColor = { 0.9f, 0.9f, 0.0f, 0.1f };
    g_bloodSplatterShader = this;
}
