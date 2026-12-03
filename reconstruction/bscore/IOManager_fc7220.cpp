// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class from the CrashLogger PDB name.
// 0xfc7220 IOManager::Functionfc7220
// CI hash: 0xfc7220 ?Functionfc7220@IOManager@@SAXXZ
// Adapted bodies: none
#include "IOManager_fc7220.h"

// Sets gIOManagerFlag to zero when Unkecdb80::Functionecdb80 returns true; otherwise the value is kept.
void IOManager::Functionfc7220()
{
    gIOManagerFlag = Unkecdb80::Functionecdb80() ? std::uint8_t{ 0 } : gIOManagerFlag;
}
