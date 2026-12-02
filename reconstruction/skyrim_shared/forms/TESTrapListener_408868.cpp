// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x408868 TESTrapListener::dtor
// CI hash: 0x408868 ??_ETESTrapListener@@WBA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESTrapListener_408868.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is TESTrapListener, the same as the file's class,
// because the deleting destructor this entry enters is TESTrapListener's (CrashLogger name).
TESTrapListener::TESTrapListener() {}
