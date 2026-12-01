// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd63c20 GFxSprite::Functiond63c20
// Adapted bodies: none
#include "GFxSprite_d63c20.h"

// Dispatches a fixed event descriptor through virtual slot 0x20.
void GFxSprite::Functiond63c20()
{
    Slot20(Eventd63c20(0x01000002u, 0u, 0xFF000000u, 0u, 0u));
}
