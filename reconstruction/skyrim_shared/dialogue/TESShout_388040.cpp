// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x388040 TESShout::Function388040
// CI hash: 0x388040 ?Function388040@TESShout@@QEAAXXZ
// Adapted bodies: none
#include "TESShout_388040.h"

// Invokes Function150B80 on each non-null variation spell in the shout.
void TESShout::Function388040()
{
	for (std::uint32_t i = 0; i < 3; ++i) {
		if (variations[i].spell != nullptr) {
			variations[i].spell->Function150B80();
		}
	}
}
