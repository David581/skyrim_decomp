// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9ffdd0 Actor::Function9ffdd0
// Adapted bodies: none
#include "Actor_9ffdd0.h"

void Actor::Function9ffdd0(IVirtualMachine* vm, std::uint32_t stackId, Actor* self)
{
    ProcessSlice9ffdd0* process = self->processPtr;
    if (process && process->Function6fdd80()) {
        process->Function6fdd60(0);
        self->Function67f7b0(0, 0);
        gHandler219e570->Function77ffd0(self, true);
    }
}
