// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd5d260 GFxSprite::Functiond5d260
// CI hash: 0xd5d260 ?Functiond5d260@GFxSprite@@QEAAXXZ
// Adapted bodies: none
#include "GFxSprite_d5d260.h"

// Runs the member function with the flag set, then calls the free function on the object stored at offset 0x320.
void GFxSprite::Functiond5d260()
{
    Function140d5b600(true);
    return Function140e07480(unk320);
}
