// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6cbd70 Character::Function6cbd70
// CI hash: 0x6cbd70 ?Function6cbd70@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_6cbd70.h"

// Passes the block's argument slot at offset 0x340 and a bool out-parameter to the object
// at offset 0x38 and returns the bool.
bool Character::Function6cbd70()
{
    bool result = false;
    CharacterBlock* block = GetBlock();
    unk38.Process(&block->unk340, &result);
    return result;
}
