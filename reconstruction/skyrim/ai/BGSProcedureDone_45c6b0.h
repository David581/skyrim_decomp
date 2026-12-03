// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureDone, BGSProcedureDone::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// Context45c6b0, Context45c6b0::Function4965e0, state, State45c6b0, State45c6b0::pad00, done: GUESS(low)
#pragma once

#include <cstdint>

struct State45c6b0
{
    std::uint8_t pad00[0x20];
    bool         done;  // 20
};

class Context45c6b0
{
public:
    void Function4965e0();

    State45c6b0* state;  // 00
};

class BGSProcedureDone
{
public:
    // The CrashLogger prototype (bool, two unrelated pointer types) is a folded-code artefact;
    // the body leaves no return value, so it is declared void here.
    void Process(Context45c6b0* a_context);  // compared: 0x45c6b0
};
