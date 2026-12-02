// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x673d00 Character::Function673d00
// CI hash: 0x673d00 ?Function673d00@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_673d00.h"

// Passes the address of the block field at offset 0x5C0 and a bool out-parameter to the object
// at offset 0x38 and returns the bool.
bool Character::Function673d00()
{
    bool result = false;
    CharacterBlock* block = GetBlock();
    unk38.Process(&block->unk5C0, &result);
    return result;
}
