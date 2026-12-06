// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names).
// Code origin: reconstruction using the labelled sources and pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderPropertyFloatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkObject: SYMBOLS(tesv-2013-map)
// Cookbook: 21
// 0x157bd10 BSEffectShaderPropertyFloatController::LinkObject
// CI hash: 0x157bd10 ?LinkObject@BSEffectShaderPropertyFloatController@@QEAAXAEAVNiStream@@@Z
#include "BSEffectShaderPropertyFloatController_157bd10.h"

void BSEffectShaderPropertyFloatController::LinkObject(NiStream& stream)
{
    MemoryTagScope tag(30);
    NiTimeController::LinkObject(stream);
}
