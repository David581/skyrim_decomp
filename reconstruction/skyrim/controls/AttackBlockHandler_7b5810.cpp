// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7b5810 AttackBlockHandler::UpdateHeldStateActive
// CI hash: 0x7b5810 ?UpdateHeldStateActive@AttackBlockHandler@@QEAAXXZ
// Adapted bodies: none
#include "AttackBlockHandler_7b5810.h"

// The PDB prototype also lists a ButtonEvent* argument; the bytes never read it, so it is omitted.
// Sets flag10 when either flagBA or flagBB is nonzero, otherwise clears it.
void AttackBlockHandler::UpdateHeldStateActive()
{
    if (flagBA != 0 || flagBB != 0) {
        flag10 = 1;
    } else {
        flag10 = 0;
    }
}
