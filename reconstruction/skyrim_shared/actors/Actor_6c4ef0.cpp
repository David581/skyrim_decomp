// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6c4ef0 Actor_6c4ef0::GetBaseActorValue
// Adapted bodies: none
#include "Actor_6c4ef0.h"

// Computes and caches an actor's base actor value from local overrides, default formulas, base form, and derived values.
float Actor_6c4ef0::GetBaseActorValue(std::int32_t a_av)
{
    float value = 0.0f;
    if (avStorage.Find(a_av, &value)) {
        return value;
    }
    if (Func4434D0(a_av, &value)) {
        return value;
    }
    float baseValue = baseForm->avOwner.GetBaseActorValue(a_av);
    std::uint32_t flags = g_avList->entries[a_av]->flags60;
    if (!(static_cast<std::uint8_t>(flags >> 11) % 2 == 1 ||
        this == g_player ||
        static_cast<std::uint8_t>(flags >> 7) % 2 == 1) ||
        !static_cast<ActorValueOwner_6c4ef0*>(this)->Func4435B0(a_av, &value)) {
        value = baseValue;
    } else if (static_cast<std::uint8_t>(g_avList->entries[a_av]->flags60 >> 6) % 2 == 1) {
        value += baseValue;
    }
    if (static_cast<std::uint8_t>(g_saveLoadGame->flags340 >> 1) % 2 == 0) {
        avStorage.Set(a_av, value);
    }
    return value;
}
