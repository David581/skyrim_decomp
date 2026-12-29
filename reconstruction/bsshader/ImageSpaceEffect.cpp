// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; CrashLogger PDB names).
// BSImagespaceShader::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing; ImageSpaceEffect::IsActive and the BSImagespaceShader layout as in ImageSpaceEffect.h and BSImagespaceShader_15652f4.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1565300 BSImagespaceShader::dtor
// CI hash: 0x1565300 ??_EBSImagespaceShader@@WJA@EAAPEAXI@Z
// Adapted bodies: none
#include "BSImagespaceShader_15652f4.h"
#include "ImageSpaceEffect.h"

// Emission helper, not compared: makes the compiler emit the class vftables and the destructor's adjustor thunks.
BSImagespaceShader::BSImagespaceShader()
{
}

// Defines the destructor whose deleting form and adjustor thunk are compared at 0x1565310 and 0x1565300.
BSImagespaceShader::~BSImagespaceShader()
{
}

// Reports whether the effect is active.
bool ImageSpaceEffect::IsActive()
{
    return active;
}
