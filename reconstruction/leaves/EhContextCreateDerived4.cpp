// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0xfeab30 EhContextCreateDerived4::Opfeab30
// CI hash: 0xfeab30 ?Opfeab30@EhContextCreateDerived4@@SAPEAXXZ
// 0xfeace0 EhContextCreateDerived4::Opfeace0
// CI hash: 0xfeace0 ?Opfeace0@EhContextCreateDerived4@@SAPEAXXZ
// 0x1003a20 EhContextCreateDerived4::Op1003a20
// CI hash: 0x1003a20 ?Op1003a20@EhContextCreateDerived4@@SAPEAXXZ
// 0x1003cb0 EhContextCreateDerived4::Op1003cb0
// CI hash: 0x1003cb0 ?Op1003cb0@EhContextCreateDerived4@@SAPEAXXZ
// 0x108ab20 EhContextCreateDerived4::Op108ab20
// CI hash: 0x108ab20 ?Op108ab20@EhContextCreateDerived4@@SAPEAXXZ
// 0x108b670 EhContextCreateDerived4::Op108b670
// CI hash: 0x108b670 ?Op108b670@EhContextCreateDerived4@@SAPEAXXZ
// 0x108bec0 EhContextCreateDerived4::Op108bec0
// CI hash: 0x108bec0 ?Op108bec0@EhContextCreateDerived4@@SAPEAXXZ
// 0x108c6a0 EhContextCreateDerived4::Op108c6a0
// CI hash: 0x108c6a0 ?Op108c6a0@EhContextCreateDerived4@@SAPEAXXZ
#include "EhContextCreateDerived4.h"

// Allocate and construct 0x28-byte derived object in memory context 0x3e.
void* EhContextCreateDerived4::Opfeab30()
{
    AutoMemContext ctx(0x3eu);
    return new Prod_feab30();
}

// Allocate and construct 0x28-byte derived object in memory context 0x3e.
void* EhContextCreateDerived4::Opfeace0()
{
    AutoMemContext ctx(0x3eu);
    return new Prod_feace0();
}

// Allocate and construct 0x38-byte derived object in memory context 0x3d.
void* EhContextCreateDerived4::Op1003a20()
{
    AutoMemContext ctx(0x3du);
    return new Prod_1003a20();
}

// Allocate and construct 0x38-byte derived object in memory context 0x3d.
void* EhContextCreateDerived4::Op1003cb0()
{
    AutoMemContext ctx(0x3du);
    return new Prod_1003cb0();
}

// Allocate and construct 0x28-byte derived object in memory context 0x35.
void* EhContextCreateDerived4::Op108ab20()
{
    AutoMemContext ctx(0x35u);
    return new Prod_108ab20();
}

// Allocate and construct 0x28-byte derived object in memory context 0x35.
void* EhContextCreateDerived4::Op108b670()
{
    AutoMemContext ctx(0x35u);
    return new Prod_108b670();
}

// Allocate and construct 0x28-byte derived object in memory context 0x35.
void* EhContextCreateDerived4::Op108bec0()
{
    AutoMemContext ctx(0x35u);
    return new Prod_108bec0();
}

// Allocate and construct 0x28-byte derived object in memory context 0x35.
void* EhContextCreateDerived4::Op108c6a0()
{
    AutoMemContext ctx(0x35u);
    return new Prod_108c6a0();
}
