// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESForm, TESForm::AddChange: CRASHLOGGER_PDB(59818@2026.10.24)
// TESChangeManager, AddFormChange, gChangeManager: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

class TESChangeManager
{
public:
    bool AddFormChange(TESForm* a_form, std::int32_t a_change, bool a_flag);  // 00
};

extern TESChangeManager* gChangeManager;

class TESForm
{
public:
    bool AddChange(std::int32_t a_change);  // 00
};
