// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1390 MagicTarget::Function5d1390
// Adapted bodies: none copied. The empty list test in the walk follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (BSSimpleList::empty) (MIT), which was not opened; it was written from the pinned image listing.
#include "MagicTarget_5d1390.h"

void MagicTarget::Function5d1390(bool markDispelled)
{
    EffectNode5d1390* node = GetActiveEffectList();
    // A lone node without an item is the empty-list form, so the walk stops there.
    while (node && (node->next || node->item)) {
        ActiveEffect* effect = node->item;
        node = node->next;
        if (effect) {
            if (markDispelled) {
                effect->flags |= 0x80000000;
            }
            effect->Function5bb3b0(true);
        }
    }
}
