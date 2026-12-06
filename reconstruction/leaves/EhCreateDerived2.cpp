// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// 0x4f4d20 EhCreateDerived2::Op4f4d20
// CI hash: 0x4f4d20 ?Op4f4d20@EhCreateDerived2@@QEAAPEAXXZ
// 0x4f89f0 EhCreateDerived2::Op4f89f0
// CI hash: 0x4f89f0 ?Op4f89f0@EhCreateDerived2@@QEAAPEAXXZ
// 0x4f9140 EhCreateDerived2::Op4f9140
// CI hash: 0x4f9140 ?Op4f9140@EhCreateDerived2@@QEAAPEAXXZ
// 0x7a5510 EhCreateDerived2::Op7a5510
// CI hash: 0x7a5510 ?Op7a5510@EhCreateDerived2@@QEAAPEAXXZ
// 0x7a64a0 EhCreateDerived2::Op7a64a0
// CI hash: 0x7a64a0 ?Op7a64a0@EhCreateDerived2@@QEAAPEAXXZ
// 0x7a7d80 EhCreateDerived2::Op7a7d80
// CI hash: 0x7a7d80 ?Op7a7d80@EhCreateDerived2@@QEAAPEAXXZ
// 0xfd8d00 EhCreateDerived2::Opfd8d00
// CI hash: 0xfd8d00 ?Opfd8d00@EhCreateDerived2@@SAPEAXXZ
// 0xfd8ed0 EhCreateDerived2::Opfd8ed0
// CI hash: 0xfd8ed0 ?Opfd8ed0@EhCreateDerived2@@SAPEAXXZ
// 0xfdd750 EhCreateDerived2::Opfdd750
// CI hash: 0xfdd750 ?Opfdd750@EhCreateDerived2@@SAPEAXXZ
#include "EhCreateDerived2.h"

// Allocate and construct 0x108-byte derived object.
void* EhCreateDerived2::Op4f4d20()
{
    return new Prod_4f4d20();
}

// Allocate and construct 0x110-byte derived object.
void* EhCreateDerived2::Op4f89f0()
{
    return new Prod_4f89f0();
}

// Allocate and construct 0x148-byte derived object.
void* EhCreateDerived2::Op4f9140()
{
    return new Prod_4f9140();
}

// Allocate and construct 0x28-byte derived object.
void* EhCreateDerived2::Op7a5510()
{
    return new Prod_7a5510();
}

// Allocate and construct 0x30-byte derived object.
void* EhCreateDerived2::Op7a64a0()
{
    return new Prod_7a64a0();
}

// Allocate and construct 0x28-byte derived object.
void* EhCreateDerived2::Op7a7d80()
{
    return new Prod_7a7d80();
}

// Allocate and construct 0x38-byte derived object.
void* EhCreateDerived2::Opfd8d00()
{
    return new Prod_fd8d00();
}

// Allocate and construct 0x38-byte derived object.
void* EhCreateDerived2::Opfd8ed0()
{
    return new Prod_fd8ed0();
}

// Allocate and construct 0x130-byte derived object.
void* EhCreateDerived2::Opfdd750()
{
    return new Prod_fdd750();
}
