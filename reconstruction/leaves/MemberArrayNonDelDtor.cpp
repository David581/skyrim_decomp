// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemberArrayNonDelDtor: GUESS(low) STANDIN; stand-in helper shard
// 0x9043c0 ArrDer_9043c0::~ArrDer_9043c0
// CI hash: 0x9043c0 ??1ArrDer_9043c0@@UEAA@XZ
// 0x904400 ArrDer_904400::~ArrDer_904400
// CI hash: 0x904400 ??1ArrDer_904400@@UEAA@XZ
// 0x904440 ArrDer_904440::~ArrDer_904440
// CI hash: 0x904440 ??1ArrDer_904440@@UEAA@XZ
// 0x94c990 ArrDer_94c990::~ArrDer_94c990
// CI hash: 0x94c990 ??1ArrDer_94c990@@UEAA@XZ
// 0x95e140 ArrDer_95e140::~ArrDer_95e140
// CI hash: 0x95e140 ??1ArrDer_95e140@@UEAA@XZ
// 0x981d40 ArrDer_981d40::~ArrDer_981d40
// CI hash: 0x981d40 ??1ArrDer_981d40@@UEAA@XZ
// 0x981d80 ArrDer_981d80::~ArrDer_981d80
// CI hash: 0x981d80 ??1ArrDer_981d80@@UEAA@XZ
// 0x9a3080 ArrDer_9a3080::~ArrDer_9a3080
// CI hash: 0x9a3080 ??1ArrDer_9a3080@@UEAA@XZ
#include "MemberArrayNonDelDtor.h"

// Anchor vftable and emit non-deleting destructor for 2-element member array.
ArrDer_9043c0::ArrDer_9043c0() {}

// Trigger non-deleting destructor emission for ArrDer_9043c0.
void MemberArrayNonDelDtor::Destroy_9043c0(ArrDer_9043c0* p)
{
    p->~ArrDer_9043c0();
}

// Anchor vftable and emit non-deleting destructor for 3-element member array.
ArrDer_904400::ArrDer_904400() {}

// Trigger non-deleting destructor emission for ArrDer_904400.
void MemberArrayNonDelDtor::Destroy_904400(ArrDer_904400* p)
{
    p->~ArrDer_904400();
}

// Anchor vftable and emit non-deleting destructor for 5-element member array.
ArrDer_904440::ArrDer_904440() {}

// Trigger non-deleting destructor emission for ArrDer_904440.
void MemberArrayNonDelDtor::Destroy_904440(ArrDer_904440* p)
{
    p->~ArrDer_904440();
}

// Anchor vftable and emit non-deleting destructor for 4-element member array.
ArrDer_94c990::ArrDer_94c990() {}

// Trigger non-deleting destructor emission for ArrDer_94c990.
void MemberArrayNonDelDtor::Destroy_94c990(ArrDer_94c990* p)
{
    p->~ArrDer_94c990();
}

// Anchor vftable and emit non-deleting destructor for 16-element member array.
ArrDer_95e140::ArrDer_95e140() {}

// Trigger non-deleting destructor emission for ArrDer_95e140.
void MemberArrayNonDelDtor::Destroy_95e140(ArrDer_95e140* p)
{
    p->~ArrDer_95e140();
}

// Anchor vftable and emit non-deleting destructor for 9-element member array.
ArrDer_981d40::ArrDer_981d40() {}

// Trigger non-deleting destructor emission for ArrDer_981d40.
void MemberArrayNonDelDtor::Destroy_981d40(ArrDer_981d40* p)
{
    p->~ArrDer_981d40();
}

// Anchor vftable and emit non-deleting destructor for 14-element member array.
ArrDer_981d80::ArrDer_981d80() {}

// Trigger non-deleting destructor emission for ArrDer_981d80.
void MemberArrayNonDelDtor::Destroy_981d80(ArrDer_981d80* p)
{
    p->~ArrDer_981d80();
}

// Anchor vftable and emit non-deleting destructor for 6-element member array.
ArrDer_9a3080::ArrDer_9a3080() {}

// Trigger non-deleting destructor emission for ArrDer_9a3080.
void MemberArrayNonDelDtor::Destroy_9a3080(ArrDer_9a3080* p)
{
    p->~ArrDer_9a3080();
}

