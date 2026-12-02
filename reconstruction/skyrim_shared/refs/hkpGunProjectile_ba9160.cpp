// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xba9160 hkpGunProjectile::dtor
// CI hash: 0xba9160 ?dtor@hkpGunProjectile@@QEAAXXZ
// Adapted bodies: none
#include "hkpGunProjectile_ba9160.h"

// Owner kept as hkpGunProjectile: the listing gives no other owner. Steps this back by one
// PrimaryPart-sized block to the enclosing primary subobject and forwards the call to its virtual slot 4.
void hkpGunProjectile::dtor()
{
    PrimaryPart* primary = reinterpret_cast<PrimaryPart*>(this) - 1;
    return primary->Slot4();
}
