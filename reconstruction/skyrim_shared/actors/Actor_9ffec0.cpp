// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9ffec0 papyrus::Actor::ClearLookAt
// Adapted bodies: none
#include "Actor_9ffec0.h"

void papyrus::Actor::ClearLookAt(VM*, std::uint32_t, ::Actor* a_self)
{
    RefHandle9ffec0 handle{ g_handle14219e55c };
    a_self->handleHolder.Function163e30(&handle);
    if (a_self->process) {
        a_self->process->Function6fe7c0(true);
        a_self->Function6a6c90();
        handle.value = g_handle14219e55c;
        a_self->process->Function6ff4e0(&handle);
    }
}
