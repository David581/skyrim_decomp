// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x228d30 InventoryEntryData::IsWorn
// CI hash: 0x228d30 ?IsWorn@InventoryEntryData@@QEBA_NXZ
// Adapted bodies: none
#include "InventoryEntryData_228d30.h"

// Returns true if any non-null extra data list in extraLists reports worn for the first slot flag.
bool InventoryEntryData::IsWorn() const
{
	for (const ExtraListNode* node = extraLists; node && node->item; node = node->next) {
		if (node->item->IsWorn(true, false)) {
			return true;
		}
	}
	return false;
}
