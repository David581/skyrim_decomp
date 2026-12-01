// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd37260 GFxASCharacter::Functiond37260
// Adapted bodies: none
#include "GFxASCharacter_d37260.h"

// Sets the 0x400 flag on the object returned by this character's GetTarget virtual.
void GFxASCharacter::Functiond37260()
{
    GFxASTarget* target = GetTarget();
    target->flags |= 0x400;
}
