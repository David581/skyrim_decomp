// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3e3650 TESRace::Function3e3650
// Adapted bodies: none
#include "TESRace_3e3650.h"

// Returns the skeleton model path for the given sex, falling back to the male one.
const char* TESRace::Function3e3650(SEX a_sex) const
{
    const TESModel* skeleton = &skeletonModels[static_cast<std::int32_t>(a_sex)];
    if (!skeleton->model.HasValue()) {
        skeleton = &skeletonModels[static_cast<std::int32_t>(SEX::kMale)];
    }
    // Both skeleton models are members, so the chosen one is never null; the image still tests it
    // before use (a defensive check the compiled code keeps), and this line reproduces that test.
    return skeleton ? skeleton->GetModel() : nullptr;
}
