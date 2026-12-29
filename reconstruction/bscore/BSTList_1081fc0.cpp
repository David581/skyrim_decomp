// Source exposure: mixed (names from the 2013 Skyrim map; community declarations and CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list template continues bscore/BSTList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081fc0 BSTList_1081fc0<NiPointer<bhkEntity>, BSTListHeapAllocator>::RemoveAt
// CI hash: 0x1081fc0 ?RemoveAt@?$BSTList_1081fc0@V?$NiPointer@VbhkEntity@@@@VBSTListHeapAllocator@@@@QEAA?AV?$BSTListIterator@V?$NiPointer@VbhkEntity@@@@@@V2@@Z
// Adapted bodies: none
#include "BSTList_1081fc0.h"

// Removes one object from the list an entity listener keeps.
template BSTListIterator<NiPointer<bhkEntity>> BSTList_1081fc0<NiPointer<bhkEntity>, BSTListHeapAllocator>::RemoveAt(BSTListIterator<NiPointer<bhkEntity>>);
