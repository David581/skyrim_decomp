// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, and through the included headers names from the sibling momusdigital/f4_decomp@ac7151ed and locations there that were not opened).
// Code origin: adapted (ActionDatad2d340::Read) from the merged unmapped/support/FreeFunction_d2d260, whose function is inlined here, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd2d340 DoActiond2d340::Read
// CI hash: 0xd2d340 ?Read@DoActiond2d340@@QEAAXPEAVGFxLoadProcess@@@Z
// Adapted bodies: ActionDatad2d340::Read in the included header follows Functiond2d260 of the merged unmapped/support/FreeFunction_d2d260.cpp (CC0-1.0)
#include "DoActiond2d340_d2d340.h"

// Reads the rest of the tag, from the place that the reader has reached to the end of the tag, as script code.
void DoActiond2d340::Read(GFxLoadProcess* a_process)
{
    ActionStreamd2d340* const stream = ActionStreamd2d340::Get(a_process);
    SetActions(new ActionDatad2d340());
    const std::uint32_t end = ActionStreamd2d340::Get(a_process)->GetTagEndPosition();
    actions->Read(stream, end - ActionStreamd2d340::Get(a_process)->GetPosition());
}
