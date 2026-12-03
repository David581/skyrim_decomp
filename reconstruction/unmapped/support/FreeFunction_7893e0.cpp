// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x7893e0 ProcessActorAnimSG_1406E1670
// CI hash: 0x7893e0 ?ProcessActorAnimSG_1406E1670@@YAXI@Z
// Adapted bodies: none
#include "FreeFunction_7893e0.h"

// Passes the address of the argument, with a zero flag, to sub_140784240.
void ProcessActorAnimSG_1406E1670(std::uint32_t a_value)
{
    std::uint32_t value = a_value;
    sub_140784240(&value, 0);
}
