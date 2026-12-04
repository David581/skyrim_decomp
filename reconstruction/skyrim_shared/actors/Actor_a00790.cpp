// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa00790 Actor::Functiona00790
// Adapted bodies: none
#include "Actor_a00790.h"

TESPackage00790* Actor::Functiona00790(IVirtualMachine* vm, std::uint32_t stackId, Actor* self)
{
    TESPackage00790* package = self->Function67f680();
    if (package) {
        if (package->Function497360() && self->extraData70.Function164cc0()) {
            package = self->extraData70.Function164cc0();
        }
    }
    return package;
}
