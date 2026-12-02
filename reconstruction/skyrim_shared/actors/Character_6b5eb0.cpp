// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6b5eb0 Character::Function6b5eb0
// CI hash: 0x6b5eb0 ?Function6b5eb0@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6b5eb0.h"

// Reads a float from sub_1405E1980 and passes it to the Update call of the c0 subobject.
void Character::Function6b5eb0()
{
    return CharacterC0Part::Update(&unkC0, sub_1405E1980());
}
