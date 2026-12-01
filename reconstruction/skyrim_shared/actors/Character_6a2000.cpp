// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a2000 Character::Function6a2000
// Adapted bodies: none
#include "Character_6a2000.h"

// Stores the byte argument into the byte field at offset 0x278.
void Character::Function6a2000(std::uint8_t a_value)
{
    unk278 = a_value;
}
