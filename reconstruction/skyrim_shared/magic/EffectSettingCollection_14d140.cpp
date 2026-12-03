// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x14d140 EffectSettingCollection::EnableEffect
// CI hash: 0x14d140 ?EnableEffect@EffectSettingCollection@@SAPEAUEffectItem14d060@@PEBD@Z
// Adapted bodies: none
#include "EffectSettingCollection_14d140.h"

#include "../../unmapped/support/EffectSettingCollection14d060.h"

// Looks up the effect setting for an editor ID and clears bit 24 of its flag word.
// Returns the looked-up item, or nullptr when no item matches.
EffectItem14d060* EffectSettingCollection::EnableEffect(const char* a_editorID)
{
    EffectItem14d060* item = EffectSettingCollection14d060::GetEffectSetting(a_editorID);
    if (item != nullptr) {
        auto* record = reinterpret_cast<EffectSettingRecord*>(item);
        record->flags &= 0xFEFFFFFFu;
    }
    return item;
}
