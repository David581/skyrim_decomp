// Source exposure: mixed (pinned image listing; sibling decompilation).
// Code origin: original, from the pinned image listing; the TestBit helper in the header is adapted from the sibling.
// 0x803900 FlameProjectile::Function803900
// Adapted bodies: none
#include "FlameProjectile_803900.h"

// Returns true when bit 3 of the target's flags word is set and the Unlockeb1380
// sub-object at offset 110 reports success; otherwise returns false. The owner
// stays FlameProjectile because nothing in the evidence shows another class.
bool FlameProjectile::Function803900()
{
    FlameProjectileTarget* target = unk40;
    if (TestBit(target->flags80, 3)) {
        if (target->unlock110.Functioneb1380()) {
            return true;
        }
    }
    return false;
}
