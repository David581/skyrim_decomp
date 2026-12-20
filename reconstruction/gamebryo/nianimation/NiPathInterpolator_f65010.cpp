// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf65010 NiPathInterpolator::~NiPathInterpolator
// CI hash: 0xf65010 ??1NiPathInterpolator@@UEAA@XZ
#include "NiPathInterpolator_f65010.h"

// Does its own cleanup, then destroys the members at 0x30 and 0x28, then hands over to NiKeyBasedInterpolator.
NiPathInterpolator::~NiPathInterpolator()
{
    unk28 = nullptr;
    unk30 = nullptr;
    unk38->Functioneaca30();
}
