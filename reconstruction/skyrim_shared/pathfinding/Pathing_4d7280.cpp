// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d7280 Pathing::Function4d7280
// Adapted bodies: none
#include "Pathing_4d7280.h"

BSPathingLocation Pathing::Function4d7280(PathingSubject4d7280* a_subject)
{
    BSTSmartPointer<BSPathingCell> cell;
    FindCell4dae30(a_subject, &cell);
    return BSPathingLocation(a_subject->position, cell);
}
