// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1d2220 BGSBlockBashData::ctor
// CI hash: 0x1d2220 ??0BGSBlockBashData@@QEAA@XZ
// Adapted bodies: none
#include "BGSBlockBashData_1d2220.h"

// Constructor: the vtable is stored first, then the fields at offsets 08 and 10 are set to zero.
// The owner is the file's class: the CrashLogger name is BGSBlockBashData::ctor, and the
// listing shows no other class.
BGSBlockBashData::BGSBlockBashData()
{
    unk08 = 0;
    unk10 = 0;
}
