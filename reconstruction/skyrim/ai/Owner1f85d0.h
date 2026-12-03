// Source exposure: mixed (community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x459420 (skyrim/ai/BGSProcedureTreeBranch_459420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeConditionalItem: EXE_RTTI
// ConditionalItemArray: GUESS(low)
// Function1f85d0, Owner1f85d0: GUESS(low) STANDIN
// conditions: GUESS(low) STANDIN
#pragma once
#include "BGSProcedureTreeBranch_459420.h"

class Owner1f85d0
{
public:
    // Appends a child item to the branch.
    void Function1f85d0(BGSProcedureTreeConditionalItem* a_item);

    std::uint8_t         pad00[0x8];  // 00
    ConditionalItemArray conditions;   // 08
};

