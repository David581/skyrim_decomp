// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0xfa66b0 EhContextCreateDerived3::Opfa66b0
// CI hash: 0xfa66b0 ?Opfa66b0@EhContextCreateDerived3@@SAPEAXXZ
// 0xfa6a70 EhContextCreateDerived3::Opfa6a70
// CI hash: 0xfa6a70 ?Opfa6a70@EhContextCreateDerived3@@SAPEAXXZ
// 0xfa9ce0 EhContextCreateDerived3::Opfa9ce0
// CI hash: 0xfa9ce0 ?Opfa9ce0@EhContextCreateDerived3@@SAPEAXXZ
// 0xfaa060 EhContextCreateDerived3::Opfaa060
// CI hash: 0xfaa060 ?Opfaa060@EhContextCreateDerived3@@SAPEAXXZ
#include "EhContextCreateDerived3.h"

// Allocate and construct 0x40-byte derived object in memory context 0x42.
void* EhContextCreateDerived3::Opfa66b0()
{
    AutoMemContext ctx(0x42u);
    return new Prod_fa66b0();
}

// Allocate and construct 0x40-byte derived object in memory context 0x42.
void* EhContextCreateDerived3::Opfa6a70()
{
    AutoMemContext ctx(0x42u);
    return new Prod_fa6a70();
}

// Allocate and construct 0x38-byte derived object in memory context 0x42.
void* EhContextCreateDerived3::Opfa9ce0()
{
    AutoMemContext ctx(0x42u);
    return new Prod_fa9ce0();
}

// Allocate and construct 0x38-byte derived object in memory context 0x42.
void* EhContextCreateDerived3::Opfaa060()
{
    AutoMemContext ctx(0x42u);
    return new Prod_faa060();
}
