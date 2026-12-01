// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2e3c90 TESForm::Function2e3c90
// Adapted bodies: none
#include "TESForm_2e3c90.h"

// True when this is an actor form (type 0x3E) whose form flags have bit 9 set.
bool TESForm::Function2e3c90() const
{
    const TESForm* actor = AsActor();
    if (actor) {
        return (formFlags >> 9) & 1;
    }
    return false;
}
