// Source exposure: mixed (binary-analysis of the pinned image; community declarations through the matched BGSDefaultObjectManager unit).
// Code origin: original; pinned-image observations. Same code shape as matched 0x28ee70 (skyrim_shared/forms/TESSoulGem_28ee70), written on the matched BGSDefaultObjectManager layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSDefaultObjectManager, BGSDefaultObjectManager::objects, ::objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; layout of skyrim_shared/world/BGSDefaultObjectManager.h
// 0x275290 Owner275290::Function275290
// CI hash: 0x275290 ?Function275290@Owner275290@@SAPEAVTESForm@@XZ
#include "Owner275290.h"

// Guess: returns default object 0x13 once it is initialised. The object is the manager the
// constructor at 0x31b830 builds; guess: the image shares that one static object and its guard between
// this function, 0x28ee70 and their siblings (an inlined singleton accessor), so the local
// static is bound to it by address.
TESForm* Owner275290::Function275290()
{
    static BGSDefaultObjectManager manager;
    return manager.objectInit[0x13] ? manager.objects[0x13] : nullptr;
}
