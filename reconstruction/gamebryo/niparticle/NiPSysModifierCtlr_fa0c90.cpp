// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa0c90 NiPSysModifierCtlr::NiPSysModifierCtlr
// Adapted bodies: none
#include "NiPSysModifierCtlr_fa0c90.h"

NiPSysModifierCtlr::NiPSysModifierCtlr(const char* a_name) :
    modifier(nullptr)
{
    modifierName.Copy(a_name);
}
