// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0x1570020 EhContextCreateDerived7::Op1570020
// CI hash: 0x1570020 ?Op1570020@EhContextCreateDerived7@@SAPEAXXZ
#include "EhContextCreateDerived7.h"

// Allocate and construct 0x170-byte derived object in memory context 0x3d.
void* EhContextCreateDerived7::Op1570020()
{
    AutoMemContext ctx(0x3du);
    return new Prod_1570020();
}
