// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2e3c90 TESForm::Function2e3c90
// Adapted bodies: none
#include "TESForm_2e3c90.h"

// Reports bit 9 of the 32-bit word at 10 when the byte at 1A is 0x3E; otherwise false.
bool TESForm::Function2e3c90() const
{
    const TESForm* target = (unk1A == 0x3E) ? this : nullptr;
    if (target) {
        return ((unk10 >> 9) & 1) != 0;
    }
    return false;
}
