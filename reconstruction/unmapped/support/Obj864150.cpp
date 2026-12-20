// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x864150 Obj864150::Obj864150
// Adapted bodies: none
#include "Obj864150.h"

// Initializes the table, spin lock, and initial float threshold.
Obj864150::Obj864150() : table(), lock(), unk38(-3.402823466e+38f) {}
