// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7970 hkOArchive::sub_1409DB9D0
// CI hash: 0xab7970 ?sub_1409DB9D0@hkOArchive@@QEAAXG@Z
// Adapted bodies: none
#include "hkOArchive_ab7970.h"

// Writes one 16-bit value: hands its address to sub_1409DBC90 as one element of 2 bytes.
void hkOArchive::sub_1409DB9D0(std::uint16_t a_value)
{
    sub_1409DBC90(&a_value, 2, 1);
}