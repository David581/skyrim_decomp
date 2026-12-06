// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x675bd0 Host_40_62::Op675bd0
// CI hash: 0x675bd0 ?Op675bd0@Host_40_62@@QEAAXXZ
// 0x1154100 Host_8_2::Op1154100
// CI hash: 0x1154100 ?Op1154100@Host_8_2@@QEAAXXZ
// 0x11726d0 Host_18_4::Op11726d0
// CI hash: 0x11726d0 ?Op11726d0@Host_18_4@@QEAAXXZ
// 0x11726f0 Host_18_5::Op11726f0
// CI hash: 0x11726f0 ?Op11726f0@Host_18_5@@QEAAXXZ
// 0x1172730 Host_18_11::Op1172730
// CI hash: 0x1172730 ?Op1172730@Host_18_11@@QEAAXXZ
// 0x1172750 Host_18_3::Op1172750
// CI hash: 0x1172750 ?Op1172750@Host_18_3@@QEAAXXZ
// 0x1172a10 Host_18_12::Op1172a10
// CI hash: 0x1172a10 ?Op1172a10@Host_18_12@@QEAAXXZ
#include "VPtrVoidDispatch.h"

// Tail-dispatch virtual slot 62 on member pointer +0x40.
void Host_40_62::Op675bd0()
{
    obj->Slot62();
}

// Tail-dispatch virtual slot 2 on member pointer +0x8.
void Host_8_2::Op1154100()
{
    obj->Slot2();
}

// Tail-dispatch virtual slot 4 on member pointer +0x18.
void Host_18_4::Op11726d0()
{
    obj->Slot4();
}

// Tail-dispatch virtual slot 5 on member pointer +0x18.
void Host_18_5::Op11726f0()
{
    obj->Slot5();
}

// Tail-dispatch virtual slot 11 on member pointer +0x18.
void Host_18_11::Op1172730()
{
    obj->Slot11();
}

// Tail-dispatch virtual slot 3 on member pointer +0x18.
void Host_18_3::Op1172750()
{
    obj->Slot3();
}

// Tail-dispatch virtual slot 12 on member pointer +0x18.
void Host_18_12::Op1172a10()
{
    obj->Slot12();
}

