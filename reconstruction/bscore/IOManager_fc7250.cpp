// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB.
// 0xfc7250 IOManager::Functionfc7250
// CI hash: 0xfc7250 ?Functionfc7250@IOManager@@SAXXZ
// Adapted bodies: none
#include "IOManager_fc7250.h"

// Sets the global flag to 1 when the check reports true; otherwise leaves the flag as it was.
void IOManager::Functionfc7250()
{
    const bool found = Unkecdb80::Functionecdb80();
    std::uint8_t flag = gIOManagerFlag;
    if (found) {
        flag = 1;
    }
    gIOManagerFlag = flag;
}
