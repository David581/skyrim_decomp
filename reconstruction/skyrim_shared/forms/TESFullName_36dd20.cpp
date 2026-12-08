// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36dd20 TESFullName::Function36dd20
// Adapted bodies: none
#include "TESFullName_36dd20.h"

void TESFullName::Function36dd20(const char* a_text)
{
    ContextScope36dd20 scope(0x65);
    fullName.Assign(a_text);
}
