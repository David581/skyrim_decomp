// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// 0x3289d0 EhCreateDerived1::Op3289d0
// CI hash: 0x3289d0 ?Op3289d0@EhCreateDerived1@@QEAAPEAXXZ
// 0x329fe0 EhCreateDerived1::Op329fe0
// CI hash: 0x329fe0 ?Op329fe0@EhCreateDerived1@@QEAAPEAXXZ
// 0x388430 EhCreateDerived1::Op388430
// CI hash: 0x388430 ?Op388430@EhCreateDerived1@@QEAAPEAXXZ
#include "EhCreateDerived1.h"

// Allocate and construct 0x38-byte derived object.
void* EhCreateDerived1::Op3289d0()
{
    return new Prod_3289d0();
}

// Allocate and construct 0x30-byte derived object.
void* EhCreateDerived1::Op329fe0()
{
    return new Prod_329fe0();
}

// Allocate and construct 0x38-byte derived object.
void* EhCreateDerived1::Op388430()
{
    return new Prod_388430();
}
