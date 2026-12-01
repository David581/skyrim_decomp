// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a22d0 Character::Function6a22d0
// Adapted bodies: none
#include "Character_6a22d0.h"

// Returns the pointer stored at offset 0x20 of the info block that the object held at
// offset 0xF8 resolves to, or null when either link is missing.
void* Character::Function6a22d0()
{
    if (unkF8) {
        CharacterInfo* info = Function6fe530(unkF8);
        if (info) {
            return info->unk20;
        }
    }
    return nullptr;
}
