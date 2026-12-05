// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4d7280 Pathing::Function4d7280
// Adapted bodies: none
#include "Pathing_4d7280.h"

BSPathingLocation Pathing::Function4d7280(PathingSubject4d7280* a_subject)
{
    BSTSmartPointer<BSPathingCell> cell;
    FindCell4dae30(a_subject, &cell);
    return BSPathingLocation(a_subject->position, cell);
}
