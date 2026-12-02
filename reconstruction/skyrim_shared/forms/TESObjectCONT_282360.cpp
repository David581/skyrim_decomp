// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x282360 TESObjectCONT::dtor
// CI hash: 0x282360 ??_ETESObjectCONT@@WLA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectCONT_282360.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is TESObjectCONT, the file's class, because the
// destructor this entry enters is TESObjectCONT's.
TESObjectCONT::TESObjectCONT() {}
