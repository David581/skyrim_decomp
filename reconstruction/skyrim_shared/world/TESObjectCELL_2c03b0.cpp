// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c03b0 TESObjectCELL::CheckAutoWater
// CI hash: 0x2c03b0 ?CheckAutoWater@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
// Community source: TESForm::GetFormID resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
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
