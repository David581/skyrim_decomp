// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// TESModelDB, TESModelDB::KillSDM: CRASHLOGGER_PDB(59818@2026.10.24)
// SDMObject, sdmInstance, sub_140FC8CF0: GUESS(low)
#pragma once

class SDMObject
{
public:
    virtual ~SDMObject();
};

extern SDMObject* sdmInstance;

void sub_140FC8CF0();

class TESModelDB
{
public:
    static void KillSDM();
};
