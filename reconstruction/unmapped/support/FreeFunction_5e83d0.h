// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Matches: CRASHLOGGER_PDB(59818@2026.10.24); NonDialogSubCategory::Matches
// Function5e83d0Mgr, g_unk1432119f0, Slot00, Slot01: GUESS(low)
// Adapted bodies: none
#pragma once

class Function5e83d0Mgr {
public:
    virtual void Slot00() = 0;
    virtual bool Slot01() = 0;
};

extern Function5e83d0Mgr* g_unk1432119f0;

// Returns true if self equals other or if the global manager's slot 1 returns true.
bool Matches(void* self, void* other);  // compared: 0x5e83d0
