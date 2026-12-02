// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x270f08 TESKey::dtor
// CI hash: 0x270f08 ??_ETESKey@@WII@EAAPEAXI@Z
// Adapted bodies: none
#include "TESKey_270f08.h"

// Adjustor thunk for the second base at 0x88: it moves this back by 0x88 and jumps to TESKey::~TESKey.
// The empty constructor makes the compiler emit that vtable. The PDB prototype's parameter does not fit,
// because the thunk only adjusts this.
TESKey::TESKey() {}
