// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: adapted from the cited sibling body (call order); declarations from labelled community headers and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x342be0 Script::ClearData
// Script::ClearData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// CI hash: 0x342be0 ?ClearData@Script@@UEAAXXZ
// Adapted bodies: Script::ClearData follows the order of the clearing body in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:194 (CC0-1.0); the shared MemoryManager header names its own
#include "Script_342be0.h"

// Frees the compiled data and the source text, then empties the variable and reference lists.
void Script::ClearData()
{
    ReleaseScriptBuffer(data);
    ReleaseScriptBuffer(text);
    ReleaseVariables();
    ReleaseReferencedObjects();
}
