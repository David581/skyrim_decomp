// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x155af40 ImageSpaceEffectWaterDisplacement::ImageSpaceEffectWaterDisplacement
// CI hash: 0x155af40 ??0ImageSpaceEffectWaterDisplacement@@QEAA@XZ
// Adapted bodies: ImageSpaceEffectWaterDisplacement::ImageSpaceEffectWaterDisplacement, from src/f4staging/f4blk_142880000_e_f4.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ImageSpaceEffectWaterDisplacement_155af40.h"

// Makes room for two textures, publishes the effect and sets the timers and ripple settings to their start values.
ImageSpaceEffectWaterDisplacement::ImageSpaceEffectWaterDisplacement()
{
    textures.SetSize(2);
    g_waterDisplacementEffect = this;

    fTime = fLastTime = 0.0f;
    fTimeBetweenRipples = 0.1f;
    fTimeFromLastRipple = 0.1f;
    fTimeBetweenSimulations = 1.0f;
    fTimeFromLastSimulation = 0.0f;

    g_rippleTimer = 0.0f;
    g_rainRipples.unk00 = 0.1f;
    g_rainRipples.unk04 = 0.6f;
    g_rainRipples.unk08 = 0.985f;
    g_rainRipples.unk0C = 0.01f;
    g_wadeRipples.unk00 = 0.4f;
    g_wadeRipples.unk04 = 0.6f;
    g_wadeRipples.unk08 = 0.985f;
    g_wadeRipples.unk0C = 0.05f;

    spPartialScreenTriShape = nullptr;
}
