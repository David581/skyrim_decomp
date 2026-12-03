// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7abbb0 PathingStreamLoadGame::GetDynamicDataVersionNumber
// CI hash: 0x7abbb0 ?GetDynamicDataVersionNumber@PathingStreamLoadGame@@QEAAIXZ
// Adapted bodies: none
#include "PathingStreamLoadGame_7abbb0.h"

// Returns the version reported by the load-game buffer at offset 0x08, widened to 32 bits.
// The owner stays PathingStreamLoadGame: the CrashLogger name is the only owner evidence.
std::uint32_t PathingStreamLoadGame::GetDynamicDataVersionNumber()
{
    return apLoadGameBuffer->GetVersion();
}
