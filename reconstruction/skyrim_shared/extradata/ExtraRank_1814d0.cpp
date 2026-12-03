// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1814d0 ExtraRank::ctor
// CI hash: 0x1814d0 ??0ExtraRank@@QEAA@H@Z
// Adapted bodies: none
#include "ExtraRank_1814d0.h"

// Constructor: sets the vtable pointer, clears the 8-byte field at offset 8 and stores
// a_rank at offset 10. Returns this. The owner is the CrashLogger name's class.
ExtraRank::ExtraRank(std::int32_t a_rank)
{
    unk08 = 0;
    rank = a_rank;
}
