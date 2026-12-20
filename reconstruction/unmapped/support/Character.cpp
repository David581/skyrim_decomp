// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3016b0 Character::sub_1402A7770
// Adapted bodies: none
#include "Character.h"

// Delegates to Helper169600 on unk70 when form40 is present and has form type 0x2B.
bool Character::sub_1402A7770() const
{
    if (form40 && form40->formType == 0x2B) {
        return Helper169600(&unk70);
    }
    return false;
}
