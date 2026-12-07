// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: public declarations and observed comparison field offsets.
// MultiBoundMarkerData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MultiBoundMarkerData::IsNotEqual, MultiBoundMarkerData::halfExtents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MultiBoundMarkerData::unk1C: GUESS(low); unused tail
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "BSExtraData.h"

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class MultiBoundMarkerData : public BSExtraData
{
public:
    bool IsNotEqual(const BSExtraData* a_rhs) const override;

    NiPoint3 halfExtents;  // 10
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(MultiBoundMarkerData) == 0x20, "MultiBoundMarkerData size");
