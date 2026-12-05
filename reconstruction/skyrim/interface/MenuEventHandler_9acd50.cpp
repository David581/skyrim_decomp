// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the names are from the CrashLogger PDB.
// 0x9acd50 MenuEventHandler::CanProcess_1408F4830
// CI hash: 0x9acd50 ?CanProcess_1408F4830@MenuEventHandler@@QEAA_NPEBUCanProcessArg@@@Z
// Adapted bodies: none
#include "MenuEventHandler_9acd50.h"

// The this argument is not read. Returns false when BSIsThreadLockOwner(1) is true; otherwise
// returns true only when a_arg holds 3 at 0x0c and 0xc at 0x20.
bool MenuEventHandler::CanProcess_1408F4830(const CanProcessArg* a_arg)
{
    if (BSIsThreadLockOwner(1)) {
        return false;
    }
    if (a_arg->unk0c != 3) {
        return false;
    }
    if (a_arg->unk20 != 0xc) {
        return false;
    }
    return true;
}
