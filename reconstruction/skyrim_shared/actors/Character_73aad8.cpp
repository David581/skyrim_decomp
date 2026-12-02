// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x73aad8 Character::dtor
// CI hash: 0x73aad8 ??_ECharacter@@WMA@EAAPEAXI@Z
// Adapted bodies: none
#include "Character_73aad8.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is Character because the destructor it enters is Character's.
Character::Character() {}
