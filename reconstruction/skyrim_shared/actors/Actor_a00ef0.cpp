// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa00ef0 Actor::Functiona00ef0
// Adapted bodies: none
#include "Actor_a00ef0.h"

bool Actor::Functiona00ef0(IVirtualMachine* vm, std::uint32_t stackId, Actor* self, Actor* observer)
{
    if (observer) {
        if (self->processPtr && observer->processPtr) {
            return observer->CalcDetection6a2520(self, 3) > 0;
        }
    } else {
        vm->TraceStack(kNullObjectMsga00ef0, stackId, 2);
    }
    return false;
}
