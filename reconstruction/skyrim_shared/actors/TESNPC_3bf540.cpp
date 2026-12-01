// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG MIT headers).
// Code origin: original, from the pinned image listing.
// 0x3bf540 TESNPC::Function3bf540
// CI hash: 0x3bf540 ?Function3bf540@TESNPC@@QEBAPEAVBGSListForm@@XZ
// Adapted bodies: none
#include "TESNPC_3bf540.h"

// Returns the NPC's default package list, falling back to default object 0x20 when unset.
BGSListForm* TESNPC::Function3bf540() const {
	if (defaultPackList != nullptr) {
		return defaultPackList;
	}
	return GetDefaultObject(0x20);
}
