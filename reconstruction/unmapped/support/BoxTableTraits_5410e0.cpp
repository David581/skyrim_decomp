// Source exposure: mixed (the pinned image listing; through the included headers, sibling game-code names, names from the 2013 linker map, community declarations and public symbol names).
// Code origin: another instance of the merged table template of unmapped/support/BoxScatterTable_9b7100.h, whose destructor follows unmapped/support/FreeFunction_11f7740; the traits are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BoxScatterTable::~BoxScatterTable and its helpers, used unchanged from unmapped/support/BoxScatterTable_9b7100.h, which adapts 0x11f7740 (unmapped/support/FreeFunction_11f7740)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5410e0 BoxScatterTable<BoxTableTraits_5410e0>::~BoxScatterTable
// CI hash: 0x5410e0 ??1?$BoxScatterTable@UBoxTableTraits_5410e0@@@@QEAA@XZ
#include "BoxTableTraits_5410e0.h"

// Destroys the entries in use, gives their block back and leaves the table empty.
template class BoxScatterTable<BoxTableTraits_5410e0>;
