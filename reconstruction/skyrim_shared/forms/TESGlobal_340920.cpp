// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x340920 TESGlobal::ctor
// Adapted bodies: none
#include "TESGlobal_340920.h"

TESGlobal::TESGlobal()
    : TESForm()
    , formEditorID()
    , value(0.0f)
{
    type = 0x73;
    formType = 0x09;
}
