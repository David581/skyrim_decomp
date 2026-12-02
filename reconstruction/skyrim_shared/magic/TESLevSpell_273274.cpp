// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x273274 TESLevSpell::dtor
// CI hash: 0x273274 ??_ETESLevSpell@@WDA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESLevSpell_273274.h"

// Constructor: emits the vtables. The TESLeveledList slot of the destructor is the adjustor
// for this entry; it moves this back to the primary base and calls the deleting destructor.
TESLevSpell::TESLevSpell() {}
