// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa02840 papyrus::Actor::SetPlayerControls
// Adapted bodies: none
#include "Actor_a02840.h"

void papyrus::Actor::SetPlayerControls(VM*, std::uint32_t, ::Actor* a_self, bool a_enable)
{
    if (a_self->Function6a51b0()->target) {
        a_self->Function688fb0(!a_enable);
        if (a_enable) {
            a_self->Function6a51b0()->target->Unk_0D();
        } else {
            a_self->Function6a51b0()->target->Unk_0C();
        }
    }
}
