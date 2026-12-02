// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESForm, TESForm::ForceChange: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, BGSSaveLoadGame, gBGSSaveLoadGame, NotifySaveLoad, a_id, a_flag: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveLoadGame;
extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

void NotifySaveLoad(BGSSaveLoadGame* a_mgr, void* a_obj, std::uint32_t a_id, bool a_flag);

class TESForm
{
public:
    void ForceChange(std::uint32_t a_id);
};

// Minimal stand-in for the file's class; the function belongs to TESForm per the PDB name.
class Character
{
public:
};
