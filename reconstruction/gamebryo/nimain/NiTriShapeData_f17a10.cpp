// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf17a10 NiTriShapeData::~NiTriShapeData (deleting)
// Adapted bodies: none
#include "NiTriShapeData_f17a10.h"

NiTriShapeData::~NiTriShapeData()
{
    if (triList) {
        NiFree(triList);
    }
}
