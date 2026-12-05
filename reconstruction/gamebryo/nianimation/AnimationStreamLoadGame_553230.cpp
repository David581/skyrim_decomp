// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x553230 AnimationStreamLoadGame::LoadGraphManager
// Adapted bodies: none
#include "AnimationStreamLoadGame_553230.h"

// When the save holds a graph manager, restores it into the given one, or reads it into a
// throwaway manager so the stream stays in step.
bool AnimationStreamLoadGame::LoadGraphManager(BSTSmartPointer<BSAnimationGraphManager>& manager)
{
    bool present = true;
    ReadFlag(&present);
    if (present) {
        if (manager.held) {
            manager.held->Restore(this);
        } else {
            BSAnimationGraphManager scratch;
            scratch.Restore(this);
        }
    }
    return present;
}
