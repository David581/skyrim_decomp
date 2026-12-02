// Source exposure: mixed (pinned image listing; community source; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; type name from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c5680 Actor::Function6c5680
// CI hash: 0x6c5680 ?Function6c5680@Actor@@QEAAXH@Z
// Adapted bodies: none
#include "Actor_6c5680.h"

// Owner: kept as Actor, the file's class. The CrashLogger name says Character, but the
// only evidence here is a call on a value-storage member of the actor itself, so that
// name is not used for the owner.
// Removes modifiers for one actor value. Indexes 0x18 to 0x1a and 0x25 are skipped;
// any other index is forwarded to the value storage with the same argument.
void Actor::Function6c5680(std::int32_t a_value)
{
    if (static_cast<std::uint32_t>(a_value) - 0x18U <= 2U || a_value == 0x25) {
        return;
    }
    return valueStorage.RemoveModifiers(a_value);
}
