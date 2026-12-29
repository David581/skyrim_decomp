// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in IVirtualMachine.h and NativeFunctionBase.h).
// Code origin: original reconstruction written from the pinned image listing, on the community declarations named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9fdac0 BSScript::NativeFunction1<ActiveEffect, void, TESForm*>::NativeFunction1
// CI hash: 0x9fdac0 ??0?$NativeFunction1_9fdac0@VActiveEffect@@XPEAVTESForm@@@BSScript@@QEAA@PEBD0P6AXPEAVIVirtualMachine@1@IPEAVActiveEffect@@PEAVTESForm@@@ZAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction1_9fdac0.h"

// Makes the script function for a native callback with one form argument.
template BSScript::NativeFunction1_9fdac0<ActiveEffect, void, TESForm*>::NativeFunction1_9fdac0(
    const char*, const char*, Stub, const BSTSmartPointer<BSScript::IVirtualMachine>&);
