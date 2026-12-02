// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x27d3ec TESObjectARMA::dtor
// CI hash: 0x27d3ec ??_ETESObjectARMA@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectARMA_27d3ec.h"

// Constructor: emits the vtables. The destructor slot of the second base's vtable is the
// adjustor at 0x27d3ec: it subtracts 0x20 from this and jumps to the deleting destructor.
// Owner is TESObjectARMA, the file's class: the adjustor's jump target is TESObjectARMA's own deleting destructor.
TESObjectARMA::TESObjectARMA() {}
