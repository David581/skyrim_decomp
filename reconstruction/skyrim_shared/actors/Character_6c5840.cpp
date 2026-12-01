// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6c5840 Character::sub_140621750
// Adapted bodies: none
#include "Character_6c5840.h"

// Tail-forwards to the callee unless this is the stored player character, which returns at once.
void Character::sub_140621750()
{
    if (this != g_playerCharacter) {
        return Function6c5c40();
    }
}
