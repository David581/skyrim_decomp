// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3e35f0 TESRace::Function3e35f0
// Adapted bodies: none
#include "TESRace_3e35f0.h"

// Tells whether a skeleton model path exists for the given sex or, failing that, the male one.
std::int32_t TESRace::Function3e35f0(SEX a_sex) const
{
    const TESModel* skeleton = &skeletonModels[static_cast<std::int32_t>(a_sex)];
    if (!skeleton->model.HasValue()) {
        skeleton = &skeletonModels[static_cast<std::int32_t>(SEX::kMale)];
    }
    // Both skeleton models are members, so the chosen one is never null; the image still tests it
    // before use (a defensive check the compiled code keeps), and this line reproduces that test.
    return skeleton ? skeleton->model.HasValue() : 0;
}
