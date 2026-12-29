// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x40bc90 Clouds::Clouds
// CI hash: 0x40bc90 ??0Clouds@@QEAA@XZ
// Adapted bodies: none in this file; the included headers name theirs
#include "Clouds_40bc90.h"

// Makes an empty cloud layer set: no geometry, no textures, every colour black.
Clouds::Clouds() :
    numLayers(0)
{
    for (std::uint32_t i = 0; i < kTotalLayers; ++i) {
        clouds[i] = nullptr;
    }
    Function40cce0();
    forceUpdate = false;
    unk518 = 0;
}
