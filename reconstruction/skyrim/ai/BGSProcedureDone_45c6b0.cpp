// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x45c6b0 BGSProcedureDone::Process
// Adapted bodies: none
#include "BGSProcedureDone_45c6b0.h"

void BGSProcedureDone::Process(Context45c6b0* a_context)
{
    a_context->Function4965e0();
    a_context->state->done = true;
}
