// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1582680 BSShaderResourceManager::Function1582680
// Adapted bodies: none
#include "BSShaderResourceManager_1582680.h"

void BSShaderResourceManager::Function1582680(ResourceRequest1582680* request)
{
    ResourceHandle1582680 handle(&request->source40, true, 0);
    const bool flag = request->flag5;
    request->result48 = g_resourceRegistry3331f40.Lookup(&handle, flag, &request->key20);
}
