// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf97200 NiExtraDataController::NiExtraDataController
// Adapted bodies: none
#include "NiExtraDataController_f97200.h"

NiExtraDataController::NiExtraDataController(const BSFixedString& a_name)
{
    extraDataName.Copy(a_name);
}
