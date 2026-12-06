// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4a1190 TESPatrolPackageData::SaveGame
// Adapted bodies: none
#include "TESPatrolPackageData_4a1190.h"

void TESPatrolPackageData::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->WriteBytes4a1190(&firstByte, 1, 1, 0);
    a_buffer->WriteBytes4a1190(&secondByte, 1, 1, 0);
}
