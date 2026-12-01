// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7ae0c0 PlayerControls::Function7ae0c0
// Adapted bodies: none
#include "PlayerControls_7ae0c0.h"

// Reports whether a shout handler is installed and its flag byte is set.
bool PlayerControls::Function7ae0c0()
{
    ShoutHandler* handler = shoutHandler;
    return handler != nullptr && handler->unk11 != 0;
}
