// Near miss: 86.77% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6cc570 PlayerCharacter::Function6cc570
// Adapted bodies: none
#include "include/6cc570/PlayerCharacter_6cc570.h"

float PlayerCharacter::Function6cc570()
{
    if (currentProcess) {
        float total = 0.0f;
        EquippedList6cc570* equipped = GetEquipped();
        if (equipped) {
            for (EquippedEntry6cc570& entry : *equipped) {
                total += Function86b020(entry.equippedObject, 0);
            }
        }
        float result = total > 0.0f ? total : valueOwner.Function41ec50(0, 0);
        if (holder160) {
            float other = Holder824a00::Function824a00(holder160->holderData);
            if (other >= result) {
                result = other;
            }
        }
        AIProcess* process = currentProcess;
        if (process->cachedValues) {
            process->cachedValues->total = result;
            process->cachedValues->flags |= 8;
        }
        return result;
    }
    return valueOwner.Function41ec50(0, 0);
}
