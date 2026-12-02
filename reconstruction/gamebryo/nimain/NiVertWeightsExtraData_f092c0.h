// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; the base class and NiExtraData::IsEqual come from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiVertWeightsExtraData, IsEqual: GUESS(low)
#pragma once

#include "NiExtraData.h"

class NiVertWeightsExtraData : public NiExtraData
{
public:
    bool IsEqual(NiObject* a_object) override;  // 1C
};
