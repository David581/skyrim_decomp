// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7a90 hkOArchive::writeFloat32
// CI hash: 0xab7a90 ?writeFloat32@hkOArchive@@QEAAXM@Z
// Adapted bodies: none
#include "hkOArchive_ab7a90.h"

// Passes the address of a_value to sub_1409DBC90 as one element of size 4 (count 1).
void hkOArchive::writeFloat32(float a_value)
{
    sub_1409DBC90(&a_value, 4, 1);
}
