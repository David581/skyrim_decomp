// Near miss: 73.26% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6f59a0 ActorProcess::Function6f59a0
// Adapted bodies: none
#include "include/6f59a0/ActorProcess_6f59a0.h"

std::uint32_t ActorProcess::Function6f59a0(Actor* actor, float speed, float walkLimit, float runLimit, bool alwaysRun, bool checkFlight)
{
    std::uint32_t mode = 0x41;
    if (highData) {
        mode = actor->actorState.Function6e14f0();
        ActorPackage* package = Function7220d0();
        std::uint32_t life = actor->actorState.actorState1 & 0x1E00000;
        if (life == 0xC00000 || life == 0x600000) {
            return 0;
        }
        if (actor->IsInCombat()) {
            return 0x81;
        }
        if (package && TestBit(package->modifiedPackageFlag, 13)) {
            return actor->actorState.Function6e1410(package->preferredSpeed);
        }
        if (TestBit(actor->actorState.actorState2, 1)) {
            return 0x81;
        }
        if (mode == 0) {
            mode = 0x41;
        }
        if (alwaysRun) {
            mode = 0x81;
        } else if (checkFlight) {
            std::uint32_t fly = actor->actorState.actorState1 & 0x1C0000;
            if (fly != 0 && fly != 0x140000) {
                mode |= 0x800;
            } else {
                mode = 0x41;
            }
        } else if (actor->actorState.Function6e14f0() & 0x80) {
            mode = speed < walkLimit ? 0x41 : 0x81;
        } else {
            mode = runLimit < speed ? 0x81 : 0x41;
        }
    }
    return mode;
}
