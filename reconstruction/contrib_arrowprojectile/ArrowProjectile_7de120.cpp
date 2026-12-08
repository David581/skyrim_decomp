// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7de120 ArrowProjectile::WriteToSaveGame_140732240
// Adapted bodies: none
#include "ArrowProjectile_7de120.h"

void ArrowProjectile::WriteToSaveGame_140732240(SaveBufferStand* buffer)
{
    SaveProjectileBase7f4d70(buffer);
    buffer->WriteLink639b00(linkedRef, false);
    ProjectileLinkStand* link = shooterLink;
    if (link && link->IsStale1e6010()) {
        link = nullptr;
    }
    buffer->WriteLink639b00(link, false);
}
