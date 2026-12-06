// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c03b0 TESObjectCELL::CheckAutoWater
// CI hash: 0x2c03b0 ?CheckAutoWater@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none known. The header's TESForm::GetFormID accessor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (MIT); that body was not opened.
#include "TESObjectCELL_2c03b0.h"

// Guess: warns when the cell holds more than one automatic water object, then passes each one on.
void TESObjectCELL::CheckAutoWater()
{
    if (autoWaterObjects.size() > 1) {
        ReportProblem21fe70(g_autoWaterLeakFormat, GetFormEditorID(), GetFormID());
    }
    for (std::uint32_t index = 0; index < autoWaterObjects.size(); ++index) {
        AutoWaterObject::Function526760(autoWaterObjects[index]);
    }
}
