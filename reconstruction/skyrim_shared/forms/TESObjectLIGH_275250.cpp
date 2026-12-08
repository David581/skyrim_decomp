// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original implementations from the pinned listings and partial declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x275250 TESObjectLIGH::LoadGame
// Adapted bodies: none
// CI hash: 0x275250 ?LoadGame@TESObjectLIGH@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "TESObjectLIGH_275250.h"

// Loads the form's own change data, then the value component's.
void TESObjectLIGH::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::LoadGame(a_buf);
    valueForm.LoadGame(a_buf);
}
