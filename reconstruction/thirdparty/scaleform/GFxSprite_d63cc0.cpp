// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd63cc0 GFxSprite::Functiond63cc0
// Adapted bodies: none
#include "GFxSprite_d63cc0.h"

// Dispatches a fixed event descriptor through virtual slot 0x20.
void GFxSprite::Functiond63cc0()
{
    Slot20(Eventd63cc0(0x01000007u, 0u, 0xFF000000u, 0u, 0u));
}
