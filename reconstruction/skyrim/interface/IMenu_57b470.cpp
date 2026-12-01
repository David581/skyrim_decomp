// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x57b470 IMenu::Function57b470
// Adapted bodies: none
#include "IMenu_57b470.h"

// Forwards the call to the child menu held at unk10 through its virtual slot 38.
// Does nothing when no child is set.
void IMenu::Function57b470()
{
    if (unk10 == nullptr) {
        return;
    }
    return unk10->Unk38();
}
