// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsWarningAbout: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::IsWarningAbout
// ProcedureVisitor33f0e0, Process33f0e0, Actor33f0e0: STANDIN GUESS(low)
// GetPackage, VisitProcedures, g_delta33f0e0, unk00, found, currentProcess, formType, unk1B: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ProcedureVisitor33f0e0
{
    ProcedureVisitor33f0e0();
    virtual ~ProcedureVisitor33f0e0() {}

    std::uint8_t unk00[0x8];
    bool         found;
    std::uint8_t unk11[0x7];
};
static_assert(offsetof(ProcedureVisitor33f0e0, found) == 0x10, "found sits at 0x10");

struct Actor33f0e0;

struct Process33f0e0
{
    void* GetPackage();
    void  VisitProcedures(Actor33f0e0* actor, void* package, ProcedureVisitor33f0e0* visitor, float delta, bool a5, bool a6);
};

struct Actor33f0e0
{
    std::uint8_t   unk00[0x1A];
    std::uint8_t   formType;
    std::uint8_t   unk1B[0xDD];
    Process33f0e0* currentProcess;
};
static_assert(offsetof(Actor33f0e0, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor33f0e0, currentProcess) == 0xF8, "currentProcess sits at 0xF8");

extern float g_delta33f0e0;

// Checks whether the actor's active package procedures report a warning state.
bool IsWarningAbout(Actor33f0e0* ref, void* param1, void* param2, double& result);  // compared: 0x33f0e0
