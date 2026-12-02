// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5c5c60 DisguiseEffect::Func5_140547E00
// CI hash: 0x5c5c60 ?Func5_140547E00@DisguiseEffect@@QEAAXXZ
// Adapted bodies: none
#include "DisguiseEffect_5c5c60.h"

// Calls EvaluateConditions on this effect, then sets bit 15 of the flags word, except
// when bit 15 is clear and mode90 is 2; in that case bit 15 is cleared.
void DisguiseEffect::Func5_140547E00()
{
    ActiveEffect::EvaluateConditions(this);
    std::uint32_t flags = flags7c;
    if (IsFlagBitClear(flags, 15) && mode90 == 2) {
        flags &= ~(1u << 15);
    } else {
        flags |= 0x8000u;
    }
    flags7c = flags;
}
