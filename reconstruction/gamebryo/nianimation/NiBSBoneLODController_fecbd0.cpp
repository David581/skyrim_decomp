// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfecbd0 NiBSBoneLODController::PostLinkObject_140D4FFF0
// CI hash: 0xfecbd0 ?PostLinkObject_140D4FFF0@NiBSBoneLODController@@QEAAXXZ
// Adapted bodies: none
#include "NiBSBoneLODController_fecbd0.h"

// Calls Invoke on this object, reads unk48, stores -1 in unk48, then passes the
// old value to Notify and returns its result.
void NiBSBoneLODController::PostLinkObject_140D4FFF0()
{
    Invoke();
    std::int32_t value = unk48;
    unk48 = -1;
    return Notify(value);
}
