// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h also sibling names and bodies, 2013 map names, the image's type information, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa78760 Functiona78760
// CI hash: 0xa78760 ?Functiona78760@@YAPEAUItem_a78760@@PEAUOwner_a78760@@UKey_a6ff20@@@Z
// Adapted bodies: none
#include "FreeFunction_a78760.h"

// Returns the first item with this key, or null when there is none.
Item_a78760* Functiona78760(Owner_a78760* a_owner, Key_a6ff20 a_key)
{
    for (std::uint32_t i = 0; i < a_owner->items.QSize(); ++i) {
        if (Matches(a_key, a_owner->items[i]->GetKey())) {
            return a_owner->items[i];
        }
    }
    return nullptr;
}
