// Source exposure: mixed (pinned image listing; reconstruction headers for the callees).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNonUniformScaleExtraData, Function1004cb0: GUESS(low)
// scale: GUESS(low)
// NiExtraData, SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unlockedc070, Functionedc070: GUESS(low)
#pragma once

#include <cstddef>

#include "NiExtraData_ef9920.h"
#include "Unlockedc070.h"

class BSNonUniformScaleExtraData : public NiExtraData
{
public:
    void Function1004cb0(NiStream& stream);  // 0x10

    Unlockedc070 scale;  // 18
};
static_assert(offsetof(BSNonUniformScaleExtraData, scale) == 0x18, "scale offset");
