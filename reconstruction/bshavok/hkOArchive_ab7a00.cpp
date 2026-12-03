// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7a00 hkOArchive::sub_1409DBA60
// CI hash: 0xab7a00 ?sub_1409DBA60@hkOArchive@@QEAAXI@Z
// Adapted bodies: none
#include "hkOArchive_ab7a00.h"

// Passes the address of a_value to sub_1409DBC90 with an element size of 4 and a count of 1.
void hkOArchive::sub_1409DBA60(std::uint32_t a_value)
{
    sub_1409DBC90(&a_value, 4, 1);
}
