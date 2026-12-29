// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names, sibling-build symbol names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk follows TerrainTable::ForEach511fd0 (reconstruction/unmapped/support/TerrainTable_511fd0.cpp), the handle follows Handle42a590::Function42a590 (reconstruction/unmapped/support/Handle42a590.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4294b0 EntryTable4294b0<CoordDatabase4294b0>::ForEach
// CI hash: 0x4294b0 ??$ForEach@UEntryPrinter4294b0@@@?$EntryTable4294b0@UCoordDatabase4294b0@@@@QEAAXAEAUEntryPrinter4294b0@@@Z
// 0x429670 EntryTable4294b0<TriDatabase4294b0>::ForEach
// CI hash: 0x429670 ??$ForEach@UEntryPrinter4294b0@@@?$EntryTable4294b0@UTriDatabase4294b0@@@@QEAAXAEAUEntryPrinter4294b0@@@Z
// Adapted bodies: ForEach, HasFinishedEntry and EntryHandle4294b0::~EntryHandle4294b0 in the header, from TerrainTable::ForEach511fd0 (unmapped/support/TerrainTable_511fd0.cpp) and Handle42a590::Function42a590 (unmapped/support/Handle42a590.cpp).
#include "FreeFunction_4294b0.h"

// List the entries of the face shape database and of the morph database.
template void EntryTable4294b0<CoordDatabase4294b0>::ForEach<EntryPrinter4294b0>(EntryPrinter4294b0&);
template void EntryTable4294b0<TriDatabase4294b0>::ForEach<EntryPrinter4294b0>(EntryPrinter4294b0&);
