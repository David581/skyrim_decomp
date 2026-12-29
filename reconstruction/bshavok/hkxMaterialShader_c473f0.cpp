// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc473f0 FinishLoadedObject
// CI hash: 0xc473f0 ?FinishLoadedObject@@YAXPEAXH@Z
// Adapted bodies: none.
#include "hkxMaterialShader_c473f0.h"

// The constructor keeps the loaded members and only visits the strings.
void FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkxMaterialShader(flag);
}
