// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a92b0 BhkCompressedMeshShape::~BhkCompressedMeshShape
// CI hash: 0x10a92b0 ??1BhkCompressedMeshShape@@UEAA@XZ
#include "BhkCompressedMeshShape_10a92b0.h"

// Does its own cleanup, then destroys the member at 0x28, then hands over to bhkShapeCollection.
BhkCompressedMeshShape::~BhkCompressedMeshShape()
{
    Function1082b90();
    --g_count3338818;
    unk28 = nullptr;
}
