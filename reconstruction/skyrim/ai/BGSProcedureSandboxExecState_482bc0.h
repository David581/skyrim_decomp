// Source exposure: mixed (through BGSProcedureSandboxExecState_47e0d0.h, the image's run-time type information, the Fallout 4 sibling decompilation and community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the header of its 0x47e0d0 unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_4_f4.cpp:429 resembles BGSProcedureSandboxExecState::~BGSProcedureSandboxExecState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedureSandboxExecState: EXE_RTTI; from the included header, labelled there
#pragma once

#include "unmapped/support/BGSProcedureSandboxExecState_47e0d0.h"

// Hands the state's children back before its members are destroyed.
inline BGSProcedureSandboxExecState::~BGSProcedureSandboxExecState()
{
    Recycle();
}
