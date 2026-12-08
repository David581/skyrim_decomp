// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function300020, ExtraDataList::Function16c640, kNoLightValue300020, TESFormStand300020, baseForm, formType: GUESS(low)
#pragma once

#include <cstdint>

extern const float kNoLightValue300020;

struct TESFormStand300020
{
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

class ExtraDataList
{
public:
    float Function16c640() const;
};

class TESObjectREFR
{
public:
    // Adds a_base to the attached light value when the base form is a light; unset values stay unset.
    float Function300020(float a_base);  // compared: 0x300020

    std::uint8_t        unk00[0x40];
    // 40
    TESFormStand300020* baseForm;
    std::uint8_t        unk48[0x28];
    // 70
    ExtraDataList       extraList;
};
