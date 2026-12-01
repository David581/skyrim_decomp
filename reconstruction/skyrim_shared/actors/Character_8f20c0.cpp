// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8f20c0 Character::Function8f20c0
// Adapted bodies: none
#include "Character_8f20c0.h"

// Reads the float at offset 0x70 of the object returned by the accessor and passes it,
// with two constants, to the static helper as a tail call.
void Character::Function8f20c0()
{
    ActorData* data = Function6c8000();
    return Function8f1b70(data->unk70, g_const2098, g_const20b0);
}
