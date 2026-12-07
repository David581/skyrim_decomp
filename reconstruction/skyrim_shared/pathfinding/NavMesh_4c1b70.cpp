// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c1b70 NavMesh::GetFormDetailedString
// Adapted bodies: none
#include "NavMesh_4c1b70.h"

void NavMesh::GetFormDetailedString(char* outText, std::uint32_t outSize)
{
    char cellText[0x200];
    if (TESObjectCELL* const cell = ParentCell()) {
        cell->GetFormDetailedString(cellText, sizeof(cellText));
    } else {
        cellText[0] = 0;
    }
    FormatBuffer118990(outText, outSize, g_navMeshDetailFormat18d98b0, formIdentifier, unk60, cellText);
}
