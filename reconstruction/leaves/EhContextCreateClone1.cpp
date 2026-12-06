// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; sibling symbol-file names; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0xf85f80 EhContextCreateClone1::Opf85f80
// CI hash: 0xf85f80 ?Opf85f80@EhContextCreateClone1@@QEAAPEAXPEAX@Z
#include "EhContextCreateClone1.h"

// Clone object via 0x58-byte allocation in memory context 0x3f.
void* EhContextCreateClone1::Opf85f80(void* proc)
{
    AutoMemContext ctx(0x3fu);
    Prod_f85f80* obj = new Prod_f85f80();
    CopyMembers_f85f80(obj, proc);
    return obj;
}
