// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa2e10 hkLifoAllocator::ctor
// CI hash: 0xaa2e10 ??0hkLifoAllocator@@QEAA@H@Z
// Adapted bodies: none
#include "hkLifoAllocator_aa2e10.h"

// Constructor: sets the vtable pointer, clears the 8-byte field at offset 0x08 and stores
// a_slabSize at offset 0x10. Returns this. The owner is the CrashLogger name's class,
// which matches the file name, so no owner change is needed.
hkLifoAllocator::hkLifoAllocator(std::int32_t a_slabSize)
{
    unk08 = 0;
    slabSize = a_slabSize;
}
