// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x32b9cc BGSSoundOutput::dtor
// CI hash: 0x32b9cc ??_EBGSSoundOutput@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "BGSSoundOutput_32b9cc.h"

// Constructor: emits the BSISoundOutputModel vtable, whose destructor slot is the adjustor for this entry.
BGSSoundOutput::BGSSoundOutput() {}
