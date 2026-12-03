// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PlayerCharacter, PlayerCharacter::CreateInventoryList: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateInventoryListHelper, g_playerOwnerInstance, Owner783f00_Function783f00: GUESS(low)
// Owner783f00: GUESS(low); a stand-in from the bsshader unit
#pragma once

class Owner783f00;

// Unnamed helper called first; no arguments in the target.
void CreateInventoryListHelper();

// Global owner object, loaded as the argument of the final call.
extern Owner783f00* g_playerOwnerInstance;

// The target reads no field of its incoming first argument, so the function is static.
void Owner783f00_Function783f00(Owner783f00* a_owner);

class PlayerCharacter
{
public:
    static void CreateInventoryList();
};
