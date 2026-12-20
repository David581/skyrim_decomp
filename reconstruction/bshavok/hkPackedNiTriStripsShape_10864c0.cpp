// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10864c0 hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape
// CI hash: 0x10864c0 ??1hkPackedNiTriStripsShape@@UEAA@XZ
#include "hkPackedNiTriStripsShape_10864c0.h"

// Does its own cleanup, then destroys the member at 0x98, then hands over to hkpShapeCollection.
hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape()
{
    unk98 = nullptr;
}
