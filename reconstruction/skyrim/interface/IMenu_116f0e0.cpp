// Source exposure: mixed (pinned image listing; CommonLibSSE-NG MIT).
// Code origin: original, from the pinned image listing; class and member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116f0e0 IMenu::Function116f0e0
// CI hash: 0x116f0e0 ?Function116f0e0@IMenu@@QEAAXXZ
// Adapted bodies: none
#include "IMenu_116f0e0.h"

// Forwards this menu to its FxDelegate when fxDelegate is non-null.
void IMenu::Function116f0e0()
{
	if (fxDelegate) {
		fxDelegate->Function117a990(this);
	}
}
