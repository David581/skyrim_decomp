// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x4aad90 (skyrim_shared/tempeffects/BSTempEffectDebris): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x408490 Owner408490::~Owner408490
// CI hash: 0x408490 ??1Owner408490@@UEAA@XZ
#include "Owner408490.h"

// guess: same compiled code as matched 0x4aad90 apart from relocated fields; its role here is not established.
Owner408490::~Owner408490()
{
    ListEntry* entry = head;
    while (entry != nullptr) {
        ListEntry* current = entry;
        entry = entry->next;
        static_cast<ListBase*>(this)->RemoveNode(current);
    }
    count = 0;
    head = nullptr;
    tail = nullptr;
}
