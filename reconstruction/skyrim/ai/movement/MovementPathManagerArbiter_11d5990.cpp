// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x11d5990 MovementPathManagerArbiter::dtor
// CI hash: 0x11d5990 ??_EMovementPathManagerArbiter@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "MovementPathManagerArbiter_11d5990.h"

MovementPathManagerArbiter::MovementPathManagerArbiter() {}

// The target is an adjustor thunk for the secondary base at offset 0x20, not a body of its own.
// Owner: the file's class is kept. The CrashLogger name of the deleting destructor it jumps to
// is MovementPathManagerArbiter::dtor_deleting, so the thunk belongs to this class.
MovementPathManagerArbiter::~MovementPathManagerArbiter() {}
