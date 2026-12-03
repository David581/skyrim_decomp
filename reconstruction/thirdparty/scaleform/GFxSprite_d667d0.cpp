// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original, from the pinned image listing.
// 0xd667d0 GFxSprite::Functiond667d0
// CI hash: 0xd667d0 ?Functiond667d0@GFxSprite@@QEAAXXZ
// Adapted bodies: none
#include "GFxSprite_d667d0.h"

// Calls the member function at RVA 0xd38130 on this object, then clears the pointer stored at offset 0x140.
// Owner kept as GFxSprite: the PDB facts give no owner name and the callee's class is unknown, so the file's class is used.
void GFxSprite::Functiond667d0()
{
    Functiond38130();
    unk140 = nullptr;
}
