// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x483490 BGSProcedureSayExecState::Function483490
// CI hash: 0x483490 ?Function483490@BGSProcedureSayExecState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "BGSProcedureSayExecState_483490.h"

// Saves the member at offset 0x08 of this object through a_buffer, with the constant arguments 1, 1 and 0.
void BGSProcedureSayExecState::Function483490(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(&unk08, 1, 1, 0);
}
