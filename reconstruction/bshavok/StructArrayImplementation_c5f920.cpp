// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkbNode.h, community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5f920 StructArrayImplementation_c5f920::sub_140B83880
// CI hash: 0xc5f920 ?sub_140B83880@StructArrayImplementation_c5f920@@QEAAPEAVObject@1@H@Z
// Adapted bodies: none
#include "StructArrayImplementation_c5f920.h"

// Returns a new object that stands for the element a_index.
StructArrayImplementation_c5f920::Object* StructArrayImplementation_c5f920::sub_140B83880(std::int32_t a_index)
{
    return new Object(this, a_index);
}
