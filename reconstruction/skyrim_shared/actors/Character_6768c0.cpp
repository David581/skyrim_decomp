// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6768c0 Character::Function6768c0
// Adapted bodies: none
#include "Character_6768c0.h"

// Reports whether the pointer stored at offset 0x138 is set.
bool Character::Function6768c0()
{
    return unk138 != nullptr;
}
