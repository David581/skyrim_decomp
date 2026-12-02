// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x270f14 TESKey::dtor
// CI hash: 0x270f14 ??_ETESKey@@WJI@EAAPEAXI@Z
// Adapted bodies: none
#include "TESKey_270f14.h"

// Owner is TESKey, the file's class: this entry subtracts the second base offset (0x98) and
// jumps to TESKey's destructor (0x270f50). The constructor is empty so the vtables and the adjustor are emitted.
TESKey::TESKey() {}
