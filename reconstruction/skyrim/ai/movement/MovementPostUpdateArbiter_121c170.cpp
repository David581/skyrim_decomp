// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x121c170 MovementPostUpdateArbiter::dtor
// CI hash: 0x121c170 ??_EMovementPostUpdateArbiter@@WBI@EAAPEAXI@Z
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121c170.h"

MovementPostUpdateArbiter::MovementPostUpdateArbiter() {}

// Destructor of MovementPostUpdateArbiter. The entry for it in the second base's vtable
// steps the pointer back to the start of the object before the deleting destructor runs.
MovementPostUpdateArbiter::~MovementPostUpdateArbiter() {}
