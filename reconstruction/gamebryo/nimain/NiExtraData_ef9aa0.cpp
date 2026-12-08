// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build, with the cited declarations.
// Adapted bodies: none
// 0xef9aa0 NiExtraData::NiExtraData
#include "NiExtraData_ef9aa0.h"

// The named constructor: the extra data is given the name.
NiExtraData::NiExtraData(const BSFixedString& a_name)
{
    name = a_name;
}
