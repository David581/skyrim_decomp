// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31a370 BGSCollisionLayer::~BGSCollisionLayer
// CI hash: 0x31a370 ??1BGSCollisionLayer@@UEAA@XZ
#include "BGSCollisionLayer_31a370.h"

// Gives back what it holds, then destroys the members at 0x48 and 0x40, then hands over to TESForm and TESDescription.
BGSCollisionLayer::~BGSCollisionLayer()
{
    unk48.Clear();
}
