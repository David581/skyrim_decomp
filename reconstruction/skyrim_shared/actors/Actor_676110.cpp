// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x676110 Actor::DoMoveToHigh
// CI hash: 0x676110 ?DoMoveToHigh@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_676110.h"

void* g_unk14219e570 = nullptr;

// Calls this actor's last virtual slot, then passes the global and this actor to Function781460.
void Actor::DoMoveToHigh()
{
    Slot241();
    return Function781460(g_unk14219e570, this);
}
