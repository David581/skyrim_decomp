// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d4e30 MagicTarget::CheckResistance
// CI hash: 0x6d4e30 ?CheckResistance@MagicTarget@@QEAAMPEAVMagicItem@@PEAVEffect@@PEAUTESBoundObject@@@Z
// Adapted bodies: none
#include "MagicTarget_6d4e30.h"

float MagicTarget::CheckResistance(MagicItem* a_item, Effect* a_effect, TESBoundObject* a_source)
{
    if (a_item->count > 0) {
        if (!a_source || a_source->formType != 0x1A) {
            MagicItem* special = a_item->vptr->GetType(a_item) == 7 ? a_item : nullptr;
            bool flagged = special && special->vptr->Slot61(special);
            if (!special || flagged || a_effect->Function1489c0()) {
                if (a_item->vptr->GetType(a_item) != 8 || !a_item->vptr->Slot5D(a_item)) {
                    std::uint32_t primary = (flagged || a_item->vptr->GetType(a_item) == 5) ? 0x28 : 0x2C;
                    float first = values.GetValue(primary);
                    float second = 0.0f;
                    std::int32_t secondary = a_effect->setting->resistVariable;
                    if (secondary != -1 && secondary != static_cast<std::int32_t>(primary)) {
                        second = values.GetValue(secondary);
                    }
                    Actor* actor = reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0xA0);
                    if (actor == gPlayer) {
                        first = gResistCap < first ? gResistCap : first;
                        second = gResistCap < second ? gResistCap : second;
                    }
                    return Function420e80(first, second);
                }
            }
        }
    }
    return gOne;
}
