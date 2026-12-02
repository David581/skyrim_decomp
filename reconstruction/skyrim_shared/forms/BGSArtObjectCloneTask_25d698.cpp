// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x25d698 BGSArtObjectCloneTask::dtor
// CI hash: 0x25d698 ??_EBGSArtObjectCloneTask@@WDI@EAAPEAXI@Z
// Adapted bodies: none
#include "BGSArtObjectCloneTask_25d698.h"

// Constructor: emits the vtables. The PostFlushNotify vtable's destructor slot is the
// adjustor for this entry (subtract 0x38 from this, then jump to the deleting destructor).
BGSArtObjectCloneTask::BGSArtObjectCloneTask() {}
