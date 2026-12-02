// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and the secondary-base offset also from the CrashLogger PDB.
// 0x19ba70 QueuedHelmet::dtor
// CI hash: 0x19ba70 ??_EQueuedHelmet@@WDI@EAAPEAXI@Z
// Adapted bodies: none
#include "QueuedHelmet_19ba70.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is QueuedHelmet because the destructor it enters
// is QueuedHelmet's deleting destructor (CrashLogger name).
QueuedHelmet::QueuedHelmet() {}
