// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6c4cb0 Actor_6c4cb0::GetActorValue
#include "Actor_6c4cb0.h"

// Computes the actor's current actor value from base value plus modifiers, using the AI process cache when enabled.
float Actor_6c4cb0::GetActorValue(std::int32_t a_av)
{
    bool cacheable = TestBit(g_actorValueList->actorValues[a_av]->flags, 18) && currentProcess && currentProcess->cachedValues;
    float result = 0.0f;
    float cachedVal = 0.0f;
    if (cacheable && currentProcess->cachedValues->GetCachedActorValue(a_av, &cachedVal))
    {
        return cachedVal;
    }

    {
        ScopedCtx_147420 ctx(0x68u);
        float baseVal = GetBaseActorValue(a_av);
        Modifiers_6c4cb0* mods = nullptr;
        switch (a_av)
        {
        case 0x18:
            mods = &healthModifiers;
            break;
        case 0x19:
            mods = &magickaModifiers;
            break;
        case 0x1A:
            mods = &staminaModifiers;
            break;
        case 0x25:
            mods = &voicePointsModifiers;
            break;
        default:
            mods = avStorage.GetModifiers(a_av);
            break;
        }
        if (mods)
        {
            result = mods->GetTotal();
        }
        result += baseVal;
        if (cacheable)
        {
            // Returns the actor's current process pointer.
            auto getProcess = [](Actor_6c4cb0* a_actor) { return a_actor->currentProcess; };
            getProcess(this)->GetCachedValues()->SetCachedActorValue(a_av, result);
        }
    }
    return result;
}
