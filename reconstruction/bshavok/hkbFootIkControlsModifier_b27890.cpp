// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb27890 hkbFootIkControlsModifier_b27890::sub_140A4B8F0
// CI hash: 0xb27890 ?sub_140A4B8F0@hkbFootIkControlsModifier_b27890@@QEAAXAEAUOutput_b27890@@PEAULeg_b27890@@H@Z
// Adapted bodies: none
#include "hkbFootIkControlsModifier_b27890.h"

// guess: writes the modifier's foot IK gains to their output track, if the output has one, and goes on with the legs.
void hkbFootIkControlsModifier_b27890::sub_140A4B8F0(Output_b27890& a_output, Leg_b27890* a_legs, std::int32_t a_legCount)
{
    TrackBlock_b27890* block = a_output.block;
    if (block->trackCount > kFootIkControls) {
        Track_b27890& track = block->tracks[kFootIkControls];
        float* data = reinterpret_cast<float*>(reinterpret_cast<char*>(block) + track.dataOffset);
        if (track.count > 0) {
            std::int32_t i = 0;
            do {
                data[i] = gains[i];
                ++i;
            } while (i < kGainCount);
            track.weight = 1.0f;
        }
        sub_140A4B970(a_legs, a_legCount);
    }
}
