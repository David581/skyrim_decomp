// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0x10b7a80 EhContextCreateDerived6::Op10b7a80
// CI hash: 0x10b7a80 ?Op10b7a80@EhContextCreateDerived6@@SAPEAXXZ
// 0x10b7e10 EhContextCreateDerived6::Op10b7e10
// CI hash: 0x10b7e10 ?Op10b7e10@EhContextCreateDerived6@@SAPEAXXZ
// 0x10b8430 EhContextCreateDerived6::Op10b8430
// CI hash: 0x10b8430 ?Op10b8430@EhContextCreateDerived6@@SAPEAXXZ
// 0x10b8af0 EhContextCreateDerived6::Op10b8af0
// CI hash: 0x10b8af0 ?Op10b8af0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10b9840 EhContextCreateDerived6::Op10b9840
// CI hash: 0x10b9840 ?Op10b9840@EhContextCreateDerived6@@SAPEAXXZ
// 0x10b9bc0 EhContextCreateDerived6::Op10b9bc0
// CI hash: 0x10b9bc0 ?Op10b9bc0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10ba3a0 EhContextCreateDerived6::Op10ba3a0
// CI hash: 0x10ba3a0 ?Op10ba3a0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10ba720 EhContextCreateDerived6::Op10ba720
// CI hash: 0x10ba720 ?Op10ba720@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bacb0 EhContextCreateDerived6::Op10bacb0
// CI hash: 0x10bacb0 ?Op10bacb0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bb030 EhContextCreateDerived6::Op10bb030
// CI hash: 0x10bb030 ?Op10bb030@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bb7f0 EhContextCreateDerived6::Op10bb7f0
// CI hash: 0x10bb7f0 ?Op10bb7f0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bbb70 EhContextCreateDerived6::Op10bbb70
// CI hash: 0x10bbb70 ?Op10bbb70@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bc4f0 EhContextCreateDerived6::Op10bc4f0
// CI hash: 0x10bc4f0 ?Op10bc4f0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bc630 EhContextCreateDerived6::Op10bc630
// CI hash: 0x10bc630 ?Op10bc630@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bc8a0 EhContextCreateDerived6::Op10bc8a0
// CI hash: 0x10bc8a0 ?Op10bc8a0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bcf80 EhContextCreateDerived6::Op10bcf80
// CI hash: 0x10bcf80 ?Op10bcf80@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bd1d0 EhContextCreateDerived6::Op10bd1d0
// CI hash: 0x10bd1d0 ?Op10bd1d0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bd910 EhContextCreateDerived6::Op10bd910
// CI hash: 0x10bd910 ?Op10bd910@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bf7a0 EhContextCreateDerived6::Op10bf7a0
// CI hash: 0x10bf7a0 ?Op10bf7a0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10bfea0 EhContextCreateDerived6::Op10bfea0
// CI hash: 0x10bfea0 ?Op10bfea0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10c0230 EhContextCreateDerived6::Op10c0230
// CI hash: 0x10c0230 ?Op10c0230@EhContextCreateDerived6@@SAPEAXXZ
// 0x10c0900 EhContextCreateDerived6::Op10c0900
// CI hash: 0x10c0900 ?Op10c0900@EhContextCreateDerived6@@SAPEAXXZ
// 0x10c0aa0 EhContextCreateDerived6::Op10c0aa0
// CI hash: 0x10c0aa0 ?Op10c0aa0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10c1240 EhContextCreateDerived6::Op10c1240
// CI hash: 0x10c1240 ?Op10c1240@EhContextCreateDerived6@@SAPEAXXZ
// 0x10c37b0 EhContextCreateDerived6::Op10c37b0
// CI hash: 0x10c37b0 ?Op10c37b0@EhContextCreateDerived6@@SAPEAXXZ
// 0x10defd0 EhContextCreateDerived6::Op10defd0
// CI hash: 0x10defd0 ?Op10defd0@EhContextCreateDerived6@@SAPEAXXZ
// 0x1103b00 EhContextCreateDerived6::Op1103b00
// CI hash: 0x1103b00 ?Op1103b00@EhContextCreateDerived6@@SAPEAXXZ
// 0x156fbd0 EhContextCreateDerived6::Op156fbd0
// CI hash: 0x156fbd0 ?Op156fbd0@EhContextCreateDerived6@@SAPEAXXZ
#include "EhContextCreateDerived6.h"

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10b7a80()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10b7a80();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10b7e10()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10b7e10();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10b8430()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10b8430();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10b8af0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10b8af0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10b9840()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10b9840();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10b9bc0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10b9bc0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10ba3a0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10ba3a0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10ba720()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10ba720();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10bacb0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10bacb0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10bb030()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10bb030();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10bb7f0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10bb7f0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10bbb70()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10bbb70();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10bc4f0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10bc4f0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10bc630()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10bc630();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10bc8a0()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10bc8a0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10bcf80()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10bcf80();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10bd1d0()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10bd1d0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10bd910()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10bd910();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10bf7a0()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10bf7a0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10bfea0()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10bfea0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10c0230()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10c0230();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10c0900()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10c0900();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10c0aa0()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10c0aa0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x31.
void* EhContextCreateDerived6::Op10c1240()
{
    AutoMemContext ctx(0x31u);
    return new Prod_10c1240();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op10c37b0()
{
    AutoMemContext ctx(0x32u);
    return new Prod_10c37b0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x36.
void* EhContextCreateDerived6::Op10defd0()
{
    AutoMemContext ctx(0x36u);
    return new Prod_10defd0();
}

// Allocate and construct 0x20-byte derived object in memory context 0x32.
void* EhContextCreateDerived6::Op1103b00()
{
    AutoMemContext ctx(0x32u);
    return new Prod_1103b00();
}

// Allocate and construct 0x170-byte derived object in memory context 0x3d.
void* EhContextCreateDerived6::Op156fbd0()
{
    AutoMemContext ctx(0x3du);
    return new Prod_156fbd0();
}
