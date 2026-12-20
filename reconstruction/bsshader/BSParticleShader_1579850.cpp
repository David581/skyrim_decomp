// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1579850 BSParticleShader::~BSParticleShader
// CI hash: 0x1579850 ??1BSParticleShader@@UEAA@XZ
#include "BSParticleShader_1579850.h"

// Does its own cleanup, then hands over to BSShader.
BSParticleShader::~BSParticleShader()
{
    g_instance3698c10 = nullptr;
    Function1579050();
}
