// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x270f20 TESKey::dtor
// CI hash: 0x270f20 ??_ETESKey@@WKI@EAAPEAXI@Z
// Adapted bodies: none
#include "TESKey_270f20.h"

// Constructor only: it makes the compiler emit the vtables and the secondary-base
// destructor thunk, which adjusts this by 0xA8 and jumps to the destructor at 0x270f50.
TESKey::TESKey() {}
