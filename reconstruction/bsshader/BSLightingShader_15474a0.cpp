// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15474a0 BSLightingShader::~BSLightingShader
// CI hash: 0x15474a0 ??1BSLightingShader@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSLightingShader::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BSLightingShader_15474a0.h"

// Does its own cleanup, then destroys the member at 0xa0, then hands over to BSShader.
BSLightingShader::~BSLightingShader()
{
    Function154ad10(1);
    Function154ad10(0x201);
    Function154ad10(5);
    Function154ad10(7);
    Function154ad10(0x8001);
    Function154ad10(0x9000005);
    Function154ad10(0x8000001);
    Function154ad10(0x13000001);
    Function154ad10(0x9040005);
    Function154ad10(0x12040005);
    Function154ad10(0xd040001);
    Function154ad10(0xd048001);
    Function154ad10(0xf040001);
    Function154ad10(0xf048001);
    g_global32309e0->Function1562bf0();
    g_instance3436400 = nullptr;
}
