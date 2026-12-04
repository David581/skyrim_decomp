// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1124530 hkProcess::isOk
// CI hash: 0x1124530 ?isOk@hkProcess@@QEAA_NXZ
// Adapted bodies: none
#include "hkProcess_1124530.h"

// Returns true when the pointer at offset 0x18 is set and the byte found through it is nonzero.
bool hkProcess::isOk()
{
    if (unk18 != nullptr) {
        std::uint64_t key;
        std::uint8_t* flag = FindFlagByKey(unk18, &key);
        if (*flag != 0) {
            return true;
        }
    }
    return false;
}
