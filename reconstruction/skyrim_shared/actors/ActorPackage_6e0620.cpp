// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6e0620 ActorPackage::GetProcedureExecState
// CI hash: 0x6e0620 ?GetProcedureExecState@ActorPackage@@QEAAIXZ
// Adapted bodies: none
#include "ActorPackage_6e0620.h"

// Returns the result of the virtual function in slot 2 of the data object at pData,
// or 0 when pData is null. Reads only the pData field of this object.
std::uint32_t ActorPackage::GetProcedureExecState()
{
    if (pData) {
        return pData->Slot02();
    }
    return 0;
}
