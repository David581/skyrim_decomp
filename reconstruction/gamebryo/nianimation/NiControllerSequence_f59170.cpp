// Source exposure: mixed (community declarations, sibling name comparison, CrashLogger PDB names, the pinned image listing and the included headers).
// Code origin: original reconstruction from the pinned image listing using the array types described in the SetArraySize cookbook note.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf59170 NiControllerSequence::CopyToExisting
// Adapted bodies: none
#include "NiControllerSequence_f59170.h"

// Clear the destination's interpolators and release both arrays before copying the sequence.
void NiControllerSequence::CopyToExisting(NiControllerSequence* a_destination, NiCloningProcess& a_cloning)
{
    for (std::uint32_t index = 0; index < a_destination->arraySize; ++index) {
        a_destination->ClearSlot(index);
    }
    delete[] a_destination->interpArray;
    delete[] a_destination->idTagArray;
    CopyMembers(a_destination, a_cloning);
}
