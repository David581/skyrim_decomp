// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11243ec hkRemoteObjectProcess::dtor
// CI hash: 0x11243ec ??_EhkRemoteObjectProcess@@WBA@EAAPEAXI@Z
// Adapted bodies: none
#include "hkRemoteObjectProcess_11243ec.h"

// Constructor: emits the vtables. The secondary base's destructor entry is the thunk this unit
// matches: it steps this back by the secondary base offset and continues in the full object's
// destructor. The owner stays hkRemoteObjectProcess, the file's class, as the CrashLogger name agrees.
hkRemoteObjectProcess::hkRemoteObjectProcess() {}
