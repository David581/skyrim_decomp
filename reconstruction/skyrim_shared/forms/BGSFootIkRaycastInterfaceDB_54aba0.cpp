// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x54aba0 BGSFootIkRaycastInterfaceDB::sub_1404E83D0
// CI hash: 0x54aba0 ?sub_1404E83D0@BGSFootIkRaycastInterfaceDB@@QEAAXXZ
// Adapted bodies: none
#include "BGSFootIkRaycastInterfaceDB_54aba0.h"

// Walks the cached raycast entries and clears the flag at offset 0x30 of each entry
// whose flag at offset 0x2E is zero.
void BGSFootIkRaycastInterfaceDB::sub_1404E83D0()
{
    for (std::uint32_t i = 0; i < cachedRaycastCount; ++i) {
        if (cachedRaycastData[i].unk2E == 0) {
            cachedRaycastData[i].unk30 = 0;
        }
    }
}
