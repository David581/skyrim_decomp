// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5c3730 BoundItemEffect::Func10_140545A60
// CI hash: 0x5c3730 ?Func10_140545A60@BoundItemEffect@@QEAAXXZ
// Adapted bodies: none
#include "BoundItemEffect_5c3730.h"

// Calls the base class FinishLoadGame, then sets the byte at 0xB2 to 1 when bit 0 of the byte at 0x7E is set.
void BoundItemEffect::Func10_140545A60()
{
    ActiveEffect::FinishLoadGame();
    if ((flags7E & 1) != 0) {
        unkB2 = 1;
    }
}
