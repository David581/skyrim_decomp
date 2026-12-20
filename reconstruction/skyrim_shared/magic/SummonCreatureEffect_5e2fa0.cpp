// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e2fa0 SummonCreatureEffect::~SummonCreatureEffect
// CI hash: 0x5e2fa0 ??1SummonCreatureEffect@@UEAA@XZ
#include "SummonCreatureEffect_5e2fa0.h"

// Does its own cleanup, then destroys the member at 0xb0, then hands over to ActiveEffect.
SummonCreatureEffect::~SummonCreatureEffect()
{
    Function5bcbc0();
}
