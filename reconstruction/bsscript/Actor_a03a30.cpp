// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa03a30 Actor_a03a30::StartSneaking
// Adapted bodies: none
#include "Actor_a03a30.h"

// Papyrus native: toggles sneaking on the player via the control map or processes a sneak action for NPCs.
void Actor_a03a30::StartSneaking(IVirtualMachine_a03a30*, std::uint32_t, Actor_a03a30* a_self)
{
    a_self->Function692580();
    if (a_self == g_player_a03a30) {
        g_controlMap_a03a30->Function7ae440(0x3bu, 2u);
    } else {
        TESForm_a03a30* sneakAction = DefaultObjectManager_a03a30::GetSingleton()->GetLoaded(0x3bu);
        TESActionData_a03a30 actionData(2u, a_self, sneakAction, nullptr);
        actionData.Process();
    }
}
