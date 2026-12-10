// Source exposure: mixed (binary-analysis of the pinned image; community headers; RTTI).
// Code origin: original; the destructor of a class declaration, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xfa1360 NiPSysModifier::~NiPSysModifier
// CI hash: 0xfa1360 ??1NiPSysModifier@@UEAA@XZ
#include "NiPSysModifier_fa1360.h"

// The name string is released, then the base destructors run; NiRefObject's drops the live
// object count.
NiPSysModifier::~NiPSysModifier()
{
}
