// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8f1e90 Character::Function8f1e90
// Adapted bodies: none
#include "Character_8f1e90.h"

// Forwards the float stored at offset 6C of the object returned by Function6c8000,
// together with two constants, to Function8f1b70 as a tail call.
void Character::Function8f1e90()
{
    Character* obj = Function6c8000();
    return Function8f1b70(obj->unk6c, g_characterConstA, g_characterConstB);
}
