// Source exposure: mixed (the pinned image listing; community declarations (CommonLibSSE-NG), labelled in the included headers).
// Code origin: the body follows the accepted reader in reconstruction/skyrim_shared/forms/FreeFunction_260630.cpp, with the members of the included class
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function260630 in reconstruction/skyrim_shared/forms/FreeFunction_260630.cpp
// 0x14bc00 EffectSetting::EffectSettingData::Load
// CI hash: 0x14bc00 ?Load@EffectSettingData@EffectSetting@@QEAAXPEAVTESFile@@@Z
#include "EffectSetting_14bc00.h"

// 0x14bc00
// Reads the data record of an effect, leaving what the chunk is too short for.
void EffectSetting::EffectSettingData::Load(TESFile* a_mod)
{
    FormChunkReader29ec80 stream(a_mod);
    stream.ReadWord(flags);
    stream.ReadWord(baseCost);
    stream.ReadReference(associatedForm);
    stream.ReadWord(associatedSkill);
    stream.ReadWord(resistVariable);
    stream.ReadHalf(numCounterEffects);
    stream.SkipByte();
    stream.SkipByte();
    stream.ReadReference(light);
    stream.ReadWord(taperWeight);
    stream.ReadReference(effectShader);
    stream.ReadReference(enchantShader);
    stream.ReadWord(minimumSkill);
    stream.ReadWord(spellmakingArea);
    stream.ReadWord(spellmakingChargeTime);
    stream.ReadWord(taperCurve);
    stream.ReadWord(taperDuration);
    stream.ReadWord(secondAVWeight);
    stream.ReadWord(archetype);
    stream.ReadWord(primaryAV);
    stream.ReadReference(projectileBase);
    stream.ReadReference(explosion);
    stream.ReadWord(castingType);
    stream.ReadWord(delivery);
    stream.ReadWord(secondaryAV);
    stream.ReadReference(castingArt);
    stream.ReadReference(hitEffectArt);
    stream.ReadReference(impactDataSet);
    stream.ReadWord(skillUsageMult);
    stream.ReadReference(dualCastData);
    stream.ReadWord(dualCastScale);
    stream.ReadReference(enchantEffectArt);
    stream.ReadReference(hitVisuals);
    stream.ReadReference(enchantVisuals);
    stream.ReadReference(equipAbility);
    stream.ReadReference(imageSpaceMod);
    stream.ReadReference(perk);
    stream.ReadWord(castingSoundLevel);
    stream.ReadWord(aiScore);
    stream.ReadWord(aiDelayTimer);
}
