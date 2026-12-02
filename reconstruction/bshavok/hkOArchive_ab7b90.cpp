// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7b90 hkOArchive::writeArrayFloat32
// CI hash: 0xab7b90 ?writeArrayFloat32@hkOArchive@@QEAAXPEAXH@Z
// Adapted bodies: none
#include "hkOArchive_ab7b90.h"

// Forwards a_data and a_count to sub_1409DBC90 with an element size argument of 4.
void hkOArchive::writeArrayFloat32(void* a_data, std::int32_t a_count)
{
    return sub_1409DBC90(a_data, 4, a_count);
}
