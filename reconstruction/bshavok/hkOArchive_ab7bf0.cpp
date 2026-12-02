// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7bf0 hkOArchive::sub_1409DBC50
// CI hash: 0xab7bf0 ?sub_1409DBC50@hkOArchive@@QEAAXPEAXH@Z
// Adapted bodies: none
#include "hkOArchive_ab7bf0.h"

// Forwards a_data and a_count to sub_1409DBC90, passing the constant 4 in its second argument.
void hkOArchive::sub_1409DBC50(void* a_data, std::int32_t a_count)
{
    return sub_1409DBC90(a_data, 4, a_count);
}
