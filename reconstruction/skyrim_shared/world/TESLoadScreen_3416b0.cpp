// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3416b0 TESLoadScreen::Function3416b0
// Adapted bodies: none
#include "TESLoadScreen_3416b0.h"

// Forwards the call to the subobject that starts 0x30 bytes into this object.
void TESLoadScreen::Function3416b0()
{
    Function20d100(reinterpret_cast<char*>(this) + 0x30);
}
