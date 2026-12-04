// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x14d420 EffectSettingCollection::ClearKnownEffects
// CI hash: 0x14d420 ?ClearKnownEffects@EffectSettingCollection@@SAXXZ
// Adapted bodies: none
#include "EffectSettingCollection_14d420.h"

KnownEffectNode EffectSettingCollection::knownEffects{};

// Walks the list of known effects from its embedded head node and calls SetFlagBit6(false)
// on each element. The walk stops at the first null element or at the end of the list.
void EffectSettingCollection::ClearKnownEffects()
{
    KnownEffectNode* node = &knownEffects;
    while (node != nullptr) {
        if (node->effect == nullptr) {
            break;
        }
        node->effect->SetFlagBit6(false);
        node = node->next;
    }
}
