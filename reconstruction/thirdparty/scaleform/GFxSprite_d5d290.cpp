// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5d290 GFxSprite::Functiond5d290
// CI hash: 0xd5d290 ?Functiond5d290@GFxSprite@@QEAAXI@Z
// Adapted bodies: none
#include "GFxSprite_d5d290.h"

// Prepares the sprite with a true flag and forwards the value to the target object at offset 0x320.
void GFxSprite::Functiond5d290(std::uint32_t a_value) {
    Prepare(true);
    target->Dispatch(a_value);
}
