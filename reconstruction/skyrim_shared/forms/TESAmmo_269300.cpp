// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original implementations from the pinned listings and partial declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x269300 TESAmmo::LoadGame
// CI hash: 0x269300 ?LoadGame@TESAmmo@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "TESAmmo_269300.h"

// Loads the form's own change data, then the value component's.
void TESAmmo::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::LoadGame(a_buf);
    valueForm.LoadGame(a_buf);
}
