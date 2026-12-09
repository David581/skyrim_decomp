// Near miss: 79.55% | control-flow
// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3e35f0 TESRace::Function3e35f0
// Adapted bodies: none
#include "include/3e35f0/TESRace_3e35f0.h"

// Tells whether a skeleton model path exists for the given sex or, failing that, the male one.
std::int32_t TESRace::Function3e35f0(SEX a_sex) const
{
    const TESModel* skeleton = &skeletonModels[static_cast<std::int32_t>(a_sex)];
    if (!skeleton->model.HasValue()) {
        skeleton = &skeletonModels[static_cast<std::int32_t>(SEX::kMale)];
    }
    return skeleton->model.HasValue();
}
