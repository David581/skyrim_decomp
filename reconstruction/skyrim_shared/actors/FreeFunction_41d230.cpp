// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x41d230 DetectionFormula_41d230
// CI hash: 0x41d230 ?DetectionFormula_41d230@@YAHPEAVActor@@0MHMHH_NHHHH1@Z
// Adapted bodies: none
#include "FreeFunction_41d230.h"

#include <cmath>

namespace
{
    // guess: the perk entry point that changes how well an actor sneaks
    constexpr std::uint32_t kDetectionEntryPoint = 0x39;

    inline float AtLeastZero(float a_value)
    {
        return a_value > 0.0F ? a_value : 0.0F;
    }
}

// Works out how well the observer notices the target from its sound and from what can be seen of it. The result is
// one when it is between zero and one. The sneak skill is changed here but does not count towards the result.
std::int32_t DetectionFormula_41d230(Actor* a_observer, Actor* a_target, float a_sneakSkill, std::int32_t a_lineOfSight, float a_distance, std::int32_t a_blindness, std::int32_t a_lightLevel, bool a_sleeping, std::int32_t, std::int32_t, std::int32_t a_soundLevel, std::int32_t a_visibility, bool a_exterior)
{
    const float base = g_fSneakBaseValue_209eb58;
    if (a_observer && a_observer == g_player31df300) {
        a_sneakSkill = g_fPlayerDetectionSneakMult_20a1180 * a_sneakSkill + g_fPlayerDetectionSneakBase_20a1168;
    }
    HandleEntryPoint_38cff0(kDetectionEntryPoint, a_observer, a_target, &a_sneakSkill);

    const float baseRange = a_soundLevel >= g_iSoundLevelVeryLoud_209ef30 ? g_fDetectEventSneakDistanceVeryLoud_209efc0 : g_fSneakMaxDistance_209eb70;
    const float range = a_exterior ? g_fSneakExteriorDistanceMult_209ed98 * baseRange : baseRange;
    const float attenuation = std::pow(AtLeastZero((range - a_distance) / range), g_fSneakDistanceAttenuationExponent_209edc8);

    float soundAttenuation = attenuation;
    if (a_lineOfSight <= 0) {
        soundAttenuation *= g_fSneakSoundLosMult_209ebd0;
    }
    const float action = static_cast<float>(static_cast<std::int32_t>(g_fSneakActionMult_209eca8) * a_soundLevel);
    const float sound = AtLeastZero(action * (g_fSneakSoundsMult_209ec30 * soundAttenuation));

    const float lightMult = a_exterior ? g_fSneakLightExteriorMult_209ec18 : g_fSneakLightMult_209ec00;
    const float light = static_cast<float>(a_lightLevel) * lightMult + g_fDetectionSneakLightMod_209ecc0;
    const float vision = a_sleeping ? 0.0F : (100.0F - static_cast<float>(a_blindness)) / 100.0F;
    const float sight = AtLeastZero(static_cast<float>(a_visibility) * attenuation * light * vision);

    const float level = sight + (sound + base);
    if (level < 1.0F && level > 0.0F) {
        return 1;
    }
    return static_cast<std::int32_t>(level);
}
