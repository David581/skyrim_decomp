// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4493e0 BGSAIWorldLocationInteriorCell::SaveGame
// Adapted bodies: none
#include "BGSAIWorldLocationInteriorCell_4493e0.h"

void BGSAIWorldLocationInteriorCell::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveForm(cell, 0);
    a_buffer->SaveDataEndian(&point, 12, 4, 0);
}
