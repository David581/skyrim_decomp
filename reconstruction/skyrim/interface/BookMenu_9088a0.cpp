// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x9088a0 BookMenu::Function9088a0
// CI hash: 0x9088a0 ?Function9088a0@BookMenu@@QEAAXXZ
// Adapted bodies: none
#include "BookMenu_9088a0.h"

// Passes the pointer stored at offset 0x40 to Helper when it is set; does nothing otherwise.
void BookMenu::Function9088a0()
{
    if (unk40) {
        return Helper(unk40);
    }
}
