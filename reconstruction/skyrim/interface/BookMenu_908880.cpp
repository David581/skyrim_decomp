// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x908880 BookMenu::Function908880
// CI hash: 0x908880 ?Function908880@BookMenu@@QEAAXXZ
// Adapted bodies: none
#include "BookMenu_908880.h"

// Forwards a fixed tag to the second virtual slot of this object.
void BookMenu::Function908880()
{
    return Slot01(&g_bookMenuTag908880);
}
