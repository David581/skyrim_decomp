// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x8f763c HorseCameraState::dtor
// CI hash: 0x8f763c ??_EHorseCameraState@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "HorseCameraState_8f763c.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. That adjustor steps back to HorseCameraState's destructor.
HorseCameraState::HorseCameraState() {}
