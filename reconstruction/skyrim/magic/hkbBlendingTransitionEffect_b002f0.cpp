// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xb002f0 hkbBlendingTransitionEffect::sub_140A24350
// CI hash: 0xb002f0 ?sub_140A24350@hkbBlendingTransitionEffect@@QEBAHXZ
// Adapted bodies: none
#include "hkbBlendingTransitionEffect_b002f0.h"

// Owner: the CrashLogger name places this method in hkbBlendingTransitionEffect, the same class as the file name.
// Returns the flag byte at offset 0x49 when it is nonzero, otherwise the signed byte at offset 0x4A.
std::int32_t hkbBlendingTransitionEffect::sub_140A24350() const
{
    std::int8_t first = field49;
    if (first == 0) {
        return field4A;
    }
    return first;
}
