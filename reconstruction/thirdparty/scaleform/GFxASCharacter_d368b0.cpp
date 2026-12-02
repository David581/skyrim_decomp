// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd368b0 GFxASCharacter::Functiond368b0
// CI hash: 0xd368b0 ?Functiond368b0@GFxASCharacter@@QEAA_NXZ
// Adapted bodies: none
#include "GFxASCharacter_d368b0.h"

// Owner kept as GFxASCharacter: the only evidence is the virtual call on this and the
// helper call that also takes this; no other owner is visible in the listing.
// Asks the object for a value through its slot-21 virtual, passes that value to a
// helper, and reports success.
bool GFxASCharacter::Functiond368b0()
{
    std::uint64_t value = UnkSlot21();
    UnkD35B90(value);
    return true;
}
