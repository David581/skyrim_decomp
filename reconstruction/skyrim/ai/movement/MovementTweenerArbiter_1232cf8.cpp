// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1232cf8 MovementTweenerArbiter::dtor
// CI hash: 0x1232cf8 ??_EMovementTweenerArbiter@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "MovementTweenerArbiter_1232cf8.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is MovementTweenerArbiter, not a factory, because
// the destructor this entry enters is MovementTweenerArbiter's own deleting destructor.
MovementTweenerArbiter::MovementTweenerArbiter() {}
