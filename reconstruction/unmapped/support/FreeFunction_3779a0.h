// Source exposure: mixed (community and sibling sources via BSString_60b4f0.h, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction with the command signature pattern from FreeFunction_377ce0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunc::handler::SetTreeMipmapBias: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleOutput3779a0: STANDIN GUESS(low); transient text and console interfaces
// Print, ParseBias, gBiasA, gBiasB, gBefore, gAfter, gOutput: GUESS(low); roles inferred from argument order and lifetime
// params, script, owner, container, scriptObject, locals, offset, text, length, capacity, first, second, line: GUESS(low)
#pragma once

#include "../../bscore/BSString_60b4f0.h"

struct ConsoleOutput3779a0
{
    void Print(const char* text, ...);
};

extern ConsoleOutput3779a0* gOutput;
extern float gBiasA;
extern float gBiasB;
extern const char gBefore[];
extern const char gAfter[];
bool ParseBias(const void*, void*, unsigned&, void*, void*, void*, void*, ...);

namespace ConsoleFunc
{
    namespace handler
    {
        bool SetTreeMipmapBias(const void*, void*, void*, void*, void*, void*, double&, unsigned&);
    }
}
