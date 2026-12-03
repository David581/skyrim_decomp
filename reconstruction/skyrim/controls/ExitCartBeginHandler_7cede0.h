// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExitCartBeginHandler, Handle_140722F20: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRSync, Remove: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, Function6adf40: GUESS(low)
#pragma once

class Character;

namespace TESObjectREFRSync
{
    void Remove(void* a_object);  // return value unused by the caller
}

class ExitCartBeginHandler
{
public:
    bool Handle_140722F20(Character* a_object);
};
