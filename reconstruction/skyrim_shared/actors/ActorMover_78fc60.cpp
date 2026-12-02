// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x78fc60 ActorMover::ctor
// CI hash: 0x78fc60 ??0ActorMover@@QEAA@_K@Z
// ActorMover::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ActorMover_78fc60.h"

// Constructor: stores the argument at offset 08 and then installs the vtable pointer at offset 00.
ActorMover::ActorMover(std::uint64_t a_value)
{
    unk08 = a_value;
}
