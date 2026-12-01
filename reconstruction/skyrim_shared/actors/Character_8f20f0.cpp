// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8f20f0 Character::Function8f20f0
// Adapted bodies: none
#include "Character_8f20f0.h"

// Passes the float field at offset 0x74 of the object returned by Character::Function6c8000,
// together with two float constants, to Character::Function8f1b70 as a tail call.
void Character::Function8f20f0()
{
    Actor* actor = Function6c8000();
    Function8f1b70(actor->unk74, g_unk1420a2350, g_unk1420a2368);
}
