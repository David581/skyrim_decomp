// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0xf7cfa0 EhContextCreateDerived2::Opf7cfa0
// CI hash: 0xf7cfa0 ?Opf7cfa0@EhContextCreateDerived2@@SAPEAXXZ
// 0xf7d570 EhContextCreateDerived2::Opf7d570
// CI hash: 0xf7d570 ?Opf7d570@EhContextCreateDerived2@@SAPEAXXZ
// 0xf860c0 EhContextCreateDerived2::Opf860c0
// CI hash: 0xf860c0 ?Opf860c0@EhContextCreateDerived2@@SAPEAXXZ
// 0xf86410 EhContextCreateDerived2::Opf86410
// CI hash: 0xf86410 ?Opf86410@EhContextCreateDerived2@@SAPEAXXZ
// 0xf88dc0 EhContextCreateDerived2::Opf88dc0
// CI hash: 0xf88dc0 ?Opf88dc0@EhContextCreateDerived2@@SAPEAXXZ
// 0xf88e80 EhContextCreateDerived2::Opf88e80
// CI hash: 0xf88e80 ?Opf88e80@EhContextCreateDerived2@@SAPEAXXZ
#include "EhContextCreateDerived2.h"

// Allocate and construct 0x70-byte derived object in memory context 0x3f.
void* EhContextCreateDerived2::Opf7cfa0()
{
    AutoMemContext ctx(0x3fu);
    return new Prod_f7cfa0();
}

// Allocate and construct 0x70-byte derived object in memory context 0x3f.
void* EhContextCreateDerived2::Opf7d570()
{
    AutoMemContext ctx(0x3fu);
    return new Prod_f7d570();
}

// Allocate and construct 0x58-byte derived object in memory context 0x3f.
void* EhContextCreateDerived2::Opf860c0()
{
    AutoMemContext ctx(0x3fu);
    return new Prod_f860c0();
}

// Allocate and construct 0x58-byte derived object in memory context 0x3f.
void* EhContextCreateDerived2::Opf86410()
{
    AutoMemContext ctx(0x3fu);
    return new Prod_f86410();
}

// Allocate and construct 0x28-byte derived object in memory context 0x3f.
void* EhContextCreateDerived2::Opf88dc0()
{
    AutoMemContext ctx(0x3fu);
    return new Prod_f88dc0();
}

// Allocate and construct 0x28-byte derived object in memory context 0x3f.
void* EhContextCreateDerived2::Opf88e80()
{
    AutoMemContext ctx(0x3fu);
    return new Prod_f88e80();
}
