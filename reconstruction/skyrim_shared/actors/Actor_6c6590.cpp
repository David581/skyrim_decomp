// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x6c6590 Actor_6c6590::sub_140622490
#include "Actor_6c6590.h"

// Updates damaged/full cached actor value flags for health, magicka, and stamina and notifies the player HUD on damage.
void Actor_6c6590::sub_140622490(Actor_6c6590* a_actor, std::int32_t a_av, float a_curVal, float a_delta)
{
    if (!a_actor || !a_actor->currentProcess)
    {
        return;
    }

    float newVal = a_curVal + a_delta;
    float maxVal = a_actor->GetActorValueModifier(1, a_av) + a_actor->GetPermanentActorValue(a_av);

    bool damaged = (a_delta < 0.0f) && (newVal < maxVal);
    bool healed = (a_delta > 0.0f) && (newVal >= maxVal);

    if (damaged)
    {
        if (AIProcess_6c6590* proc = a_actor->currentProcess)
        {
            switch (a_av)
            {
            case 0x18:
                if (proc->cachedValues)
                {
                    proc->cachedValues->flags |= 0x200000u;
                }
                break;
            case 0x19:
                if (proc->cachedValues)
                {
                    proc->cachedValues->flags |= 0x400000u;
                }
                break;
            case 0x1A:
                if (proc->cachedValues)
                {
                    proc->cachedValues->flags |= 0x800000u;
                }
                break;
            default:
                break;
            }
        }

        if (a_actor == g_player && maxVal > 0.0f)
        {
            g_playerHud->NotifyValueRatio(a_av, newVal / maxVal);
        }
    }
    else if (healed)
    {
        if (AIProcess_6c6590* proc = a_actor->currentProcess)
        {
            switch (a_av)
            {
            case 0x18:
                if (proc->cachedValues)
                {
                    proc->cachedValues->flags &= ~0x200000u;
                }
                break;
            case 0x19:
                if (proc->cachedValues)
                {
                    proc->cachedValues->flags &= ~0x400000u;
                }
                break;
            case 0x1A:
                if (proc->cachedValues)
                {
                    proc->cachedValues->flags &= ~0x800000u;
                }
                break;
            default:
                break;
            }
        }
    }
}
