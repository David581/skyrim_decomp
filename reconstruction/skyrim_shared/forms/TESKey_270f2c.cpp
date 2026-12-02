// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x270f2c TESKey::dtor
// CI hash: 0x270f2c ??_ETESKey@@WLI@EAAPEAXI@Z
// Adapted bodies: none
#include "TESKey_270f2c.h"

// Owner is TESKey, the file's class: the listing's thunk steps this back by 0xB8 and jumps
// to TESKey's destructor, so the secondary base at 0xB8 is TESKey's. The constructor is
// empty; it makes the compiler emit the vtables and this destructor thunk.
TESKey::TESKey() {}
