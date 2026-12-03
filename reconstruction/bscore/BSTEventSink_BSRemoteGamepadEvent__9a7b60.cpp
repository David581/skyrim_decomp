// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x9a7b60 BSTEventSink_BSRemoteGamepadEvent_::Handle_1408EFC80
// CI hash: 0x9a7b60 ?Handle_1408EFC80@BSTEventSink_BSRemoteGamepadEvent_@@SAIXZ
// Adapted bodies: none
#include "BSTEventSink_BSRemoteGamepadEvent__9a7b60.h"

// Passes the two sub-objects of the global host state, with a zero argument between them,
// to the callee, then returns 0. The function does not use this, so it is static; the owner
// class name comes from the CrashLogger PDB name.
std::uint32_t BSTEventSink_BSRemoteGamepadEvent_::Handle_1408EFC80()
{
    Callee_116daa0(&g_remoteGamepadHost->unk148, 0, &g_remoteGamepadHost->unk250);
    return 0;
}
