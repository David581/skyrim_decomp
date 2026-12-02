// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x673c80 Character::Function673c80
// CI hash: 0x673c80 ?Function673c80@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_673c80.h"

// Passes the block's argument slot and a bool out-parameter to the object at offset 0x38
// and returns the bool.
bool Character::Function673c80()
{
    bool result = false;
    CharacterBlock* block = GetBlock();
    unk38.Process(&block->unk3C0, &result);
    return result;
}
