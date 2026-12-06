// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x12349f0 NegOffsetVPtrDispatch2::Op12349f0
// CI hash: 0x12349f0 ?Op12349f0@NegOffsetVPtrDispatch2@@SAXPEAD@Z
#include "NegOffsetVPtrDispatch2.h"

// Tail-calls virtual slot 19 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch2::Op12349f0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot19();
}
