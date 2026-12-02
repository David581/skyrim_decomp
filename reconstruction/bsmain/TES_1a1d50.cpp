// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x1a1d50 TES::Function1a1d50
// CI hash: 0x1a1d50 ?Function1a1d50@TES@@QEAAXXZ
// Adapted bodies: none
#include "TES_1a1d50.h"

// Calls virtual slot 1 of the grid cell array when the global flag is set, then
// tail-calls the helper on the interior cell with the flag true.
void TES::Function1a1d50()
{
    if (g_tesUnknownFlag != 0) {
        gridCells->Slot01();
    }
    if (interiorCell != nullptr) {
        return Function2c73b0(interiorCell, true);
    }
}
