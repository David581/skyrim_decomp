// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6e62f0 PlayerCharacter::CreateInventoryList
// CI hash: 0x6e62f0 ?CreateInventoryList@PlayerCharacter@@SAXXZ
// Adapted bodies: none
#include "PlayerCharacter_6e62f0.h"

// Calls the helper, then passes the global owner object to Owner783f00's function.
// The owner stays PlayerCharacter (CrashLogger name): the only call goes to a global object
// of another class, which does not show the owner of this function.
void PlayerCharacter::CreateInventoryList()
{
    CreateInventoryListHelper();
    return Owner783f00_Function783f00(g_playerOwnerInstance);
}
