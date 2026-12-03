// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatInventory, CalculateCurrentMaximumRange: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventory::GetCombatController, CombatController, GetMaximumRange, Unk00..Unk05: GUESS(low)
#pragma once

class CombatController
{
public:
    virtual void Unk00();          // slot 00, unknown
    virtual void Unk01();          // slot 01, unknown
    virtual void Unk02();          // slot 02, unknown
    virtual void Unk03();          // slot 03, unknown
    virtual void Unk04();          // slot 04, unknown
    virtual void Unk05();          // slot 05, unknown
    virtual float GetMaximumRange();  // slot 06
};

class CombatInventory
{
public:
    CombatController* GetCombatController();

    float CalculateCurrentMaximumRange();
};
