// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing; base and callee names from community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, NiExtraData::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNonUniformScaleExtraData, Function1004c50: GUESS(low)
// Unlockedbfb0, Functionedbfb0, Contextedbfb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiExtraData.h"
#include "Unlockedbfb0.h"

class BSNonUniformScaleExtraData : public NiExtraData
{
public:
    void Function1004c50(NiStream& a_stream);  // 0x1004c50

    Unlockedbfb0 unk18;  // 18
};
static_assert(offsetof(BSNonUniformScaleExtraData, unk18) == 0x18, "unk18 offset");
