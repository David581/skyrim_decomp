// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10507c0 bhkConstraintProjector_10507c0::ProjectConstraints
// CI hash: 0x10507c0 ?ProjectConstraints@bhkConstraintProjector_10507c0@@QEAAXXZ
// Adapted bodies: none
// kProjectorPreset: GUESS(low); as in the merged bshavok/bhkWorld_104ac30.cpp
#include "FreeFunction_10507c0.h"

// The preset of the projector's settings for violated constraints.
constexpr std::int32_t kProjectorPreset = 3;

// Projects the constraints that were collected, then gives them back and empties the list.
void bhkConstraintProjector_10507c0::ProjectConstraints()
{
    Owner10a20d0 settings;
    settings.Initialise(kProjectorPreset);
    Project_10a2190(settings, &constraints, nullptr, 0.0f);
    RemoveReferences(constraints._data, constraints._size, sizeof(hkpConstraintInstance*));
    constraints._size = 0;
}
