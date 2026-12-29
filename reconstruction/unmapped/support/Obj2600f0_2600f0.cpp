// Source exposure: mixed (community declarations through the merged BSTArray.h; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x661d60 (reconstruction/skyrim_shared/magic/MagicFavorites_661d60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2600f0 Obj2600f0::`scalar deleting destructor'
// CI hash: 0x2600f0 ??_GObj2600f0@@QEAAPEAXI@Z
// Adapted bodies: the destructor of the merged BSTArray in reconstruction/bscore/BSTArray.h, which is treated there as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT)
#include "Obj2600f0_2600f0.h"

// emission helper, not compared
void DeleteObj2600f0(Obj2600f0* a_object)
{
    delete a_object;
}
