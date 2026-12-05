// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa12f0 NiPSysModifier::NiPSysModifier
// Adapted bodies: none
#include "NiPSysModifier_fa12f0.h"

NiPSysModifier::NiPSysModifier(const BSFixedString& a_name, ORDER a_order) :
    name(),
    order(a_order),
    target(nullptr),
    active(true)
{
    name = a_name;
}
