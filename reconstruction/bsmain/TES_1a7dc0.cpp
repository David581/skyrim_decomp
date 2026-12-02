// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x1a7dc0 TES::Function1a7dc0
// CI hash: 0x1a7dc0 ?Function1a7dc0@TES@@QEAAXXZ
// Adapted bodies: none
#include "TES_1a7dc0.h"

// Calls Function1a4900 on this, then sets saveGridX and saveGridY to 0x7FFFFFFF.
void TES::Function1a7dc0()
{
    Function1a4900();
    saveGridX = 0x7FFFFFFF;
    saveGridY = 0x7FFFFFFF;
}
