// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x1d1760 TESModelDB::KillSDM
// CI hash: 0x1d1760 ?KillSDM@TESModelDB@@SAXXZ
// Adapted bodies: none
#include "TESModelDB_1d1760.h"

// Calls sub_140FC8CF0, then deletes the object held by sdmInstance through its virtual
// destructor; a null sdmInstance is skipped. The owner is TESModelDB as named by the
// CrashLogger PDB; no other owner evidence was found.
void TESModelDB::KillSDM()
{
    sub_140FC8CF0();
    delete sdmInstance;
}
