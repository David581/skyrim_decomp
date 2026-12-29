// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and community headers through the included bscore/BSTHashMap4b6800.h).
// Code origin: written from the pinned image listing; the table is that of the merged bscore/BSTHashMap4b6800.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f3eb0 NamedObjects_1f3eb0::Take
// CI hash: 0x1f3eb0 ?Take@NamedObjects_1f3eb0@@QEAAPEAUNamedObject_1f3eb0@@AEBVFixedStrCI_1f3c40@@@Z
// Adapted bodies: HashKey is treated as adapted; the HashKey of the included bscore/BSTHashMap4b6800.h has the same shape
#include "NamedObjects_1f3eb0.h"

// The object that is taken out loses both of its names.
NamedObject_1f3eb0* NamedObjects_1f3eb0::Take(const FixedStrCI_1f3c40& a_name)
{
    NamedObject_1f3eb0* taken = nullptr;
    if (count != 0 && objects.RemoveAt(a_name, taken) && taken) {
        taken->names.Clear();
        --count;
    }
    return taken;
}
