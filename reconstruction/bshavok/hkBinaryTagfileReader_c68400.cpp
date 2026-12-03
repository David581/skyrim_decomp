// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc68400 hkBinaryTagfileReader::ctor
// CI hash: 0xc68400 ??0hkBinaryTagfileReader@@QEAA@XZ
// Adapted bodies: none
#include "hkBinaryTagfileReader_c68400.h"

// Constructor: stores 0x1FFFF in the 32-bit field at offset 08 and returns the object.
// Owner: the file's class, following the CrashLogger name hkBinaryTagfileReader::ctor.
hkBinaryTagfileReader::hkBinaryTagfileReader()
{
    unk08 = 0x1FFFF;
}
