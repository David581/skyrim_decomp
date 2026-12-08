// Source exposure: mixed (the pinned image listing; through ActorProcess_700020.h, AttackStopHandler_7cc650.h, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations).
// Code origin: original, from the pinned image listing.
// 0x7cc650 AttackStopHandler::Handle
// CI hash: 0x7cc650 ?Handle@AttackStopHandler@@SA_NPEBV1@PEAUProcessOwner@@@Z
// Adapted bodies: none
#include "AttackStopHandler_7cc650.h"

// Calls ClearAttackData on the process attached to a_owner when one is set, clears the top
// four bits of the word at 0xC8, and returns true. The handler argument is not read.
bool AttackStopHandler::Handle(const AttackStopHandler* /*a_handler*/, ProcessOwner* a_owner)
{
    ActorProcess* process = a_owner->process;
    if (process) {
        process->ClearAttackData();
    }
    a_owner->unkC8 &= 0x0FFFFFFF;
    return true;
}
