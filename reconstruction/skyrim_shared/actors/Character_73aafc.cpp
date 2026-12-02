// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x73aafc Character::dtor
// CI hash: 0x73aafc ??_ECharacter@@WOA@EAAPEAXI@Z
// Adapted bodies: none
#include "Character_73aafc.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// at offset 0xE0 is the adjustor for this entry. The owner is Character, the file's class,
// because the destructor this entry enters is Character's.
Character::Character() {}
