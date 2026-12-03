// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xba87b0 hknpGunProjectile::destroy
// CI hash: 0xba87b0 ?destroy@hknpGunProjectile@@QEAAXXZ
// Adapted bodies: none
#include "hknpGunProjectile_ba87b0.h"

// Calls the virtual in slot 3 once, then sets bit 0 of the flag byte at offset 0x18.
// The owner class is kept from the CrashLogger name; no callee or vtable fact contradicts it.
void hknpGunProjectile::destroy()
{
    if ((flags & 1) == 0) {
        vfn18();
        flags |= 1;
    }
}
