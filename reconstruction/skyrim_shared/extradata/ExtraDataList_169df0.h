// Source exposure: mixed (community declarations; the image's run-time type information; the merged unit skyrim_shared/extradata/ExtraDataList_15f7f0.h and, through it, ExtraDataListBase.h; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraMagicLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// kType, ExtraDataList_169df0, Function169df0, a_data: GUESS(low)
// ExtraDataList, ExtraLight, REFR_LIGHT, lightData, ExtraDataType, kMagicLight, kExtraDataMemoryContext, lock, Find, Add: from ExtraDataList_15f7f0.h and ExtraDataListBase.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_15f7f0.h"

// The light record a magic effect puts on a reference: a light record of a kind of its own.
class ExtraMagicLight : public ExtraLight
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kMagicLight;

    // A new record that holds the given light data.
    explicit ExtraMagicLight(REFR_LIGHT* a_data) :
        ExtraLight(a_data)
    {
    }
};
static_assert(sizeof(ExtraMagicLight) == 0x18, "ExtraMagicLight size");

class ExtraDataList_169df0 : public ExtraDataList
{
public:
    ExtraMagicLight* Function169df0(REFR_LIGHT* a_data);  // compared: 0x169df0
};
