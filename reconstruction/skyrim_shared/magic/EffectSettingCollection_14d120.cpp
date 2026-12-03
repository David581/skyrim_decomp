// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x14d120 EffectSettingCollection::DisableEffect
// CI hash: 0x14d120 ?DisableEffect@EffectSettingCollection@@SAXXZ
// Adapted bodies: none
#include "EffectSettingCollection_14d120.h"

// Looks up an effect setting through GetEffectSetting and, if one is returned,
// sets bit 24 of its flags word.
void EffectSettingCollection::DisableEffect()
{
    EffectItem* item = GetEffectSetting();
    if (item != nullptr) {
        item->flags68 |= 0x1000000;
    }
}
