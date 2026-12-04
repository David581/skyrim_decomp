// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and Fallout 4 layout hints.
// 0x4884f0 BGSProcedureTravelExecState::sub_140426840
// CI hash: 0x4884f0 ?sub_140426840@BGSProcedureTravelExecState@@QEAAXPEAVIPackageDataAIWorldLocationHandle@@@Z
// Adapted bodies: none
#include "BGSProcedureTravelExecState_4884f0.h"

// Stores the world location returned by the handle's slot 01 call as the destination,
// clears the package location pointer, and sets the 32-bit word at offset 0x20 to 1.
void BGSProcedureTravelExecState::sub_140426840(IPackageDataAIWorldLocationHandle* a_handle)
{
    pDestination = a_handle->GetWorldLocation();
    pPackLocData = nullptr;
    unk20 = 1;
}
