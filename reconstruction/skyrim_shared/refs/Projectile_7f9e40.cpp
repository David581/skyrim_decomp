// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7f9e40 Projectile::sub_14074BCD0
// CI hash: 0x7f9e40 ?sub_14074BCD0@Projectile@@QEAAXXZ
// Adapted bodies: none
#include "Projectile_7f9e40.h"

// Queues the model loads once per projectile: while bit 0 of flags1D6 is clear, it runs
// the helper, queues the loads, then sets bit 16 of flags1D4 so later calls do nothing.
void Projectile::sub_14074BCD0()
{
    if ((flags1D6 & 1) == 0) {
        Function7f7ab0(g_unk1421A36D0, this);
        QueueModelLoads();
        flags1D4 |= 0x10000;
    }
}
