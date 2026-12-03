// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb9c80 hkOffsetOnlyStreamWriter::ctor
// CI hash: 0xcb9c80 ??0hkOffsetOnlyStreamWriter@@QEAA@XZ
// Adapted bodies: none
#include "hkOffsetOnlyStreamWriter_cb9c80.h"

#include <cstring>

// Constructor: sets the 4-byte field at offset 0x08 to 0x1FFFF and clears the 8-byte field at
// offset 0x10. Returns the new object.
hkOffsetOnlyStreamWriter::hkOffsetOnlyStreamWriter()
{
    unk08 = 0x1FFFF;
    std::memset(&unk10, 0, sizeof(unk10));
}
