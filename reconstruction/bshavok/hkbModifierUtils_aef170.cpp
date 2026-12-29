// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; names from the sibling momusdigital/f4_decomp@ac7151ed through unmapped/support/FreeFunction_ad9bf0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaef170 hkbModifierUtils::Update
// CI hash: 0xaef170 ?Update@hkbModifierUtils@@SAXAEBVhkbContext@@PEAVhkbModifier@@MPEAUModifierState@@@Z
// Adapted bodies: none.
#include "hkbModifierUtils_aef170.h"

// Copies the variables to the modifier, then activates and updates it, or deactivates it when it is switched off. Afterwards
// the modifier's values go back to the variables when there are any to return; a modifier that is off only does so when this
// call deactivated it and it was on before the variables were copied. Every step is timed.
void hkbModifierUtils::Update(const hkbContext& a_context, hkbModifier* a_modifier, float a_timestep, ModifierState* a_state)
{
    hkTimerBeginList_ad9bf0(g_timerModifierUpdate19e36f8, g_timerCopyToMembers19e3710);
    // The copy can change the switch, which may itself be bound to a variable.
    const bool wasEnabled = a_modifier->enable;
    const int  hasValuesToReturn = a_modifier->activateAndSyncVariableBindings(a_context, false);
    if (a_modifier->enable) {
        hkTimerCommandAdd(g_timerActivate19e3730);
        Activate(a_context, a_modifier, a_state);
        hkTimerCommandAdd(g_timerUpdate19e3748);
        a_modifier->Update(a_context, a_timestep);
        hkTimerCommandAdd(g_timerCopyFromMembers19e3760);
        if (hasValuesToReturn) {
            a_modifier->activateAndSyncVariableBindings(a_context, true);
        }
    } else {
        hkTimerCommandAdd(g_timerDeactivate19e3780);
        if (Deactivate(a_context, a_modifier, a_state) && hasValuesToReturn && wasEnabled) {
            hkTimerCommandAdd(g_timerCopyFromMembers19e3760);
            a_modifier->activateAndSyncVariableBindings(a_context, true);
        }
    }
    hkTimerCommandAdd(g_timerEndList_afe840);
}
