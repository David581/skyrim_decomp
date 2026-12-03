// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x66ec60 IGiftMenuScriptCallback::Run
// CI hash: 0x66ec60 ?Run@IGiftMenuScriptCallback@@QEAAIXZ
// Adapted bodies: none
#include "IGiftMenuScriptCallback_66ec60.h"

// Passes the stored pointer and flag byte of this object to a helper, then returns 0.
// The CrashLogger prototype lists an int argument, but the listing reads no argument, so none is declared.
// The return type is a full 32-bit integer, since the listing returns zero in a full register.
std::uint32_t IGiftMenuScriptCallback::Run()
{
    sub_14024A2A0(target08, flag10);
    return 0;
}
