// Source exposure: mixed (community declarations; the merged units skyrim_shared/refs/TESObjectREFR_2e7570.h and skyrim_shared/extradata/ExtraDataListBase.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLight, ExtraLight::lightData, REFR_LIGHT, REFR_LIGHT::light, REFR_LIGHT::wantDimmer, NiLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, the fields and lookups are in ExtraDataListBase.h
// ExtraLight::ExtraLight: EXE_RTTI; callee at 0x1809c0, declared only
// REFR_LIGHT::unk0C, ExtraLight::kType, ExtraDataList::Function15f7f0, a_data, record, context, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataListBase.h"
#include "gamebryo/nimain/NiPointer.h"

class NiLight : public NiRefObject
{
};

// The light record an extra data list stores for a reference.
struct REFR_LIGHT
{
    NiPointer<NiLight> light;       // 00
    float              wantDimmer;  // 08
    std::uint32_t      unk0C;       // 0C
};
static_assert(sizeof(REFR_LIGHT) == 0x10, "REFR_LIGHT size");

// The record that carries the light of a reference.
class ExtraLight : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kLight;

    explicit ExtraLight(REFR_LIGHT* a_data);  // callee at 0x1809c0

    REFR_LIGHT* lightData;  // 10
};
static_assert(sizeof(ExtraLight) == 0x18, "ExtraLight size");

// The list with the method of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListBase
{
public:
    ExtraLight* Function15f7f0(REFR_LIGHT* a_data);  // compared: 0x15f7f0
};
