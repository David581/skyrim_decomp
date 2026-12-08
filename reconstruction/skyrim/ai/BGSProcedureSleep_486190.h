// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSleep: EXE_RTTI
// BSTCreateFactoryManager, BSTDerivedCreator, BSFixedString, IProcedure: CRASHLOGGER_PDB(59818@2026.10.24)
// Function486190, GetSingleton, GetCreator, Create, sitSleepFactoryName, ProcedureCreator, text: GUESS(low)
#pragma once

class IProcedure;

class BSFixedString
{
public:
    const char* text;
};

// A creator registered with the factory manager; slot 1 builds a new object.
class ProcedureCreator
{
public:
    virtual ~ProcedureCreator();
    virtual IProcedure* Create() const;
};

template <class Key, class T, unsigned N>
class BSTCreateFactoryManager
{
public:
    static BSTCreateFactoryManager* GetSingleton();
    const ProcedureCreator* GetCreator(const Key& a_name) const;
};

using ProcedureFactoryManager = BSTCreateFactoryManager<BSFixedString, IProcedure, 256>;

// The name under which the creator is registered.
extern BSFixedString sitSleepFactoryName;

class BGSProcedureSleep
{
public:
    // Builds a new procedure object through its registered creator; null when none is registered.
    static IProcedure* Function486190();
};
