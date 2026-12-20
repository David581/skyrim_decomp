// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8f3720 Character::Function8f3720
// Adapted bodies: none
#include "Character_8f3720.h"

// Passes the float at offset 0x44 of the actor returned by Actor::Function6c8000,
// together with two constants, to Character::Function8f1b70 as a tail call.
void Character::Function8f3720()
{
    Actor* actor = Actor::Function6c8000();
    return Function8f1b70(actor->unk44, g_unk20a3730, g_unk20a3748);
}
