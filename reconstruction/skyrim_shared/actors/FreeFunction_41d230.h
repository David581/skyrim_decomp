// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// DetectionFormula_41d230, HandleEntryPoint_38cff0, kDetectionEntryPoint, AtLeastZero, a_value, a_entryPoint, a_owner, a_target, a_result, g_player31df300: GUESS(low)
// a_observer, a_sneakSkill, a_lineOfSight, a_distance, a_blindness, a_lightLevel, a_sleeping, a_unused9, a_unused10, a_soundLevel, a_visibility, a_exterior: GUESS(low)
// g_fSneakBaseValue_209eb58, g_fPlayerDetectionSneakMult_20a1180, g_fPlayerDetectionSneakBase_20a1168, g_iSoundLevelVeryLoud_209ef30, g_fDetectEventSneakDistanceVeryLoud_209efc0, g_fSneakMaxDistance_209eb70, g_fSneakExteriorDistanceMult_209ed98, g_fSneakDistanceAttenuationExponent_209edc8, g_fSneakSoundLosMult_209ebd0, g_fSneakActionMult_209eca8, g_fSneakSoundsMult_209ec30, g_fSneakLightExteriorMult_209ec18, g_fSneakLightMult_209ec00, g_fDetectionSneakLightMod_209ecc0: OBSERVED; each holds the value of the game setting it is named after
#pragma once

#include <cstdint>

class Actor;

// guess: the player
extern Actor* g_player31df300;

extern float g_fSneakBaseValue_209eb58;
extern float g_fPlayerDetectionSneakMult_20a1180;
extern float g_fPlayerDetectionSneakBase_20a1168;
extern std::int32_t g_iSoundLevelVeryLoud_209ef30;
extern float g_fDetectEventSneakDistanceVeryLoud_209efc0;
extern float g_fSneakMaxDistance_209eb70;
extern float g_fSneakExteriorDistanceMult_209ed98;
extern float g_fSneakDistanceAttenuationExponent_209edc8;
extern float g_fSneakSoundLosMult_209ebd0;
extern float g_fSneakActionMult_209eca8;
extern float g_fSneakSoundsMult_209ec30;
extern float g_fSneakLightExteriorMult_209ec18;
extern float g_fSneakLightMult_209ec00;
extern float g_fDetectionSneakLightMod_209ecc0;

// Lets the perks of the owner change the value.
void HandleEntryPoint_38cff0(std::uint32_t a_entryPoint, Actor* a_owner, Actor* a_target, float* a_result);  // callee at 0x38cff0, declared only

std::int32_t DetectionFormula_41d230(Actor* a_observer, Actor* a_target, float a_sneakSkill, std::int32_t a_lineOfSight, float a_distance, std::int32_t a_blindness, std::int32_t a_lightLevel, bool a_sleeping, std::int32_t a_unused9, std::int32_t a_unused10, std::int32_t a_soundLevel, std::int32_t a_visibility, bool a_exterior);  // compared: 0x41d230
