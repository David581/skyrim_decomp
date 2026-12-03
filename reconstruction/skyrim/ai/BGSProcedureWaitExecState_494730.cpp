// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x494730 BGSProcedureWaitExecState::Function494730
// CI hash: 0x494730 ?Function494730@BGSProcedureWaitExecState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "BGSProcedureWaitExecState_494730.h"

// Saves the member at offset 0x08 of this object through a_buffer, with the constant arguments 4, 4 and 0.
void BGSProcedureWaitExecState::Function494730(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(&unk08, 4, 4, 0);
}
