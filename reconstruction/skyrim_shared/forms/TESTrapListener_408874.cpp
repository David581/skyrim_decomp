// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x408874 TESTrapListener::dtor
// CI hash: 0x408874 ??_ETESTrapListener@@WCI@EAAPEAXI@Z
// Adapted bodies: none
#include "TESTrapListener_408874.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is TESTrapListener because the destructor it enters
// is TESTrapListener's own deleting destructor.
TESTrapListener::TESTrapListener() {}
