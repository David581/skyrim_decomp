// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and base offset also from the CrashLogger PDB.
// 0x27eee8 TESObjectARMO::dtor
// CI hash: 0x27eee8 ??_ETESObjectARMO@@WBLA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectARMO_27eee8.h"

// Constructor: emits the vtables. The BGSBipedObjectForm slot at offset 0x1B0 holds the adjustor
// that subtracts 0x1B0 from this and jumps to the deleting destructor, so no body is written here.
TESObjectARMO::TESObjectARMO() {}
