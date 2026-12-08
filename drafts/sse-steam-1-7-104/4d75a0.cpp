// Near miss: 97.01% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d75a0 Pathing::LocationAt
// Adapted bodies: none copied; the smart pointer release in the header may resemble the one in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT), which was not opened.
#include "include/4d75a0/Pathing_4d75a0.h"

BSPathingLocation Pathing::LocationAt(const NiPoint3& position, TESObjectCELL* parentCell, TESWorldSpace* worldSpace)
{
    BSTSmartPointer<BSPathingCell> foundCell;
    GetPathingCell(position, parentCell, worldSpace, foundCell);
    return BSPathingLocation(position, foundCell);
}
